#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=SoftClassPath -FallbackName=SoftClassPath
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LocalPlayer -FallbackName=LocalPlayer
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionNetworkLocalPlayerInterface -FallbackName=IgnitionNetworkLocalPlayerInterface
#include "ActionKeyRemapperStruct.h"
#include "Templates/SubclassOf.h"
#include "IgnitionLocalPlayer.generated.h"

class UIgnitionPlayerProfile;

UCLASS(Blueprintable, NonTransient, Config=Engine)
class IGNITIONGAMEPLAY_API UIgnitionLocalPlayer : public ULocalPlayer, public IIgnitionNetworkLocalPlayerInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionPlayerProfile* PlayerProfile;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSoftClassPath PlayerProfileClassName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPlayerProfile> PlayerProfileClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NicknameLocalizationId;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActionKeyRemapperStruct> LeftVerticalJoyConActionsRemap;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActionKeyRemapperStruct> LeftHorizontalJoyConActionsRemap;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActionKeyRemapperStruct> RightVerticalJoyConActionsRemap;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActionKeyRemapperStruct> RightHorizontalJoyConActionsRemap;
    
public:
    UIgnitionLocalPlayer();


    // Fix for true pure virtual functions not being implemented
};

