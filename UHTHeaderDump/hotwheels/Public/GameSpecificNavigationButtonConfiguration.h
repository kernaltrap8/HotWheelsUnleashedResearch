#pragma once
#include "CoreMinimal.h"
#include "GameSpecificNavigationButtonConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGameSpecificNavigationButtonConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModifierInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> DisablingModifierInputActions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseHoldLogic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HoldEndSoundEventOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDisabledDuringPlayGo;
    
    FGameSpecificNavigationButtonConfiguration();
};

