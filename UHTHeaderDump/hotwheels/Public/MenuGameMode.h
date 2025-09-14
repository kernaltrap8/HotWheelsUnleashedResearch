#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameMode -FallbackName=IgnitionGameMode
#include "MenuGameMode.generated.h"

class UIgnitionFsmComponent;
class UMpGameModeCommonComponent;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API AMenuGameMode : public AIgnitionGameMode {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SplitScreenEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFsmComponent* FSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameModeCommonComponent* MpGameModeCommonComponent;
    
public:
    AMenuGameMode(const FObjectInitializer& ObjectInitializer);

};

