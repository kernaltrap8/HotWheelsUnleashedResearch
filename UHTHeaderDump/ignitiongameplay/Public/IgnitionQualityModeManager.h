#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionNumericConsoleVariable.h"
#include "IgnitionQualityModeManager.generated.h"

class UIgnitionQualityModeManager;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONGAMEPLAY_API UIgnitionQualityModeManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionNumericConsoleVariable> Commands;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    bool AlternativeModeIs60FPS;
    
    UIgnitionQualityModeManager();

    UFUNCTION(BlueprintCallable)
    bool IsAlternativeModeActivated();
    
    UFUNCTION(BlueprintCallable)
    bool IsAlternative60FPSModeActivated();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIgnitionQualityModeManager* GetInstance();
    
    UFUNCTION(BlueprintCallable)
    void ActivateAlternativeMode(bool Active, bool RestorePrevConfiguration);
    
};

