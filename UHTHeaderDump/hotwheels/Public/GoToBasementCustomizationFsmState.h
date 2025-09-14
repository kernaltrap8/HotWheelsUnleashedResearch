#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EEnvironmentSetupSource.h"
#include "GoToBasementCustomizationFsmState.generated.h"

class AIgnitionGameMode;

UCLASS(Blueprintable)
class HOTWHEELS_API UGoToBasementCustomizationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionGameMode> GameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EEnvironmentSetupSource EnvironmentCustomizationSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LevelToOpen;
    
public:
    UGoToBasementCustomizationFsmState();

};

