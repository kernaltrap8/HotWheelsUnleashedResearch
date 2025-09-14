#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TimerHandle -FallbackName=TimerHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionPlayCutsceneBehaviorEvent__DelegateSignature -FallbackName=IgnitionPlayCutsceneBehaviorEventDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionPlayCutsceneBehaviour -FallbackName=IgnitionPlayCutsceneBehaviour
#include "GameSpecificPlayCutsceneBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificPlayCutsceneBehaviour : public UIgnitionPlayCutsceneBehaviour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionPlayCutsceneBehaviorEvent EventOnCutscenePlaying;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkippable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableSkipWithDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle SkipEnableTimer;
    
public:
    UGameSpecificPlayCutsceneBehaviour();

    UFUNCTION(BlueprintCallable)
    void SetSkipEnabled(bool bInSkipEnabled);
    
    UFUNCTION(BlueprintCallable)
    bool GetSkipEnabled() const;
    
};

