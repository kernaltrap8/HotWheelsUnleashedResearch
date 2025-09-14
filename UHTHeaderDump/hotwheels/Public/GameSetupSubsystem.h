#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "GameSetupSubsystem.generated.h"

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API UGameSetupSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool GameSetupSubsystemEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GameSetupVersion;
    
    UGameSetupSubsystem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HideCarsRarity() const;
    
};

