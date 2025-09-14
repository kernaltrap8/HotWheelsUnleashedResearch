#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=DeviceSelectionParams -FallbackName=DeviceSelectionParams
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "PlayerPauseActionFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerPauseActionFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseSplitScreenTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseOnWaitingTransition;
    
public:
    UPlayerPauseActionFsmStateBehavior();

protected:
    UFUNCTION(BlueprintCallable)
    void OnDeviceDisconnected(FDeviceSelectionParams InParams);
    
    UFUNCTION(BlueprintCallable)
    void HandlePauseAction();
    
};

