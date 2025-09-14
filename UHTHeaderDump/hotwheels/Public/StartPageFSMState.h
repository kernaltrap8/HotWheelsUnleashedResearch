#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionStartPageFsmState -FallbackName=IgnitionStartPageFsmState
#include "StartPageFSMState.generated.h"

class UWelcomeXboxOverlayWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API UStartPageFSMState : public UIgnitionStartPageFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ContextSoundId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartSoundId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWelcomeXboxOverlayWidget* WelcomeXboxOverlay;
    
public:
    UStartPageFSMState();

private:
    UFUNCTION(BlueprintCallable)
    void EndXboxOverlayAnimation();
    
};

