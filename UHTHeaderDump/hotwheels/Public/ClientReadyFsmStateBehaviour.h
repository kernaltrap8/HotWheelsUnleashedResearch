#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "OnSendReadyDelegateDelegate.h"
#include "ClientReadyFsmStateBehaviour.generated.h"

class APlayerState;
class UMpPlayerControllerWaitPlayersComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UClientReadyFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanSendUnready;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSendReadyDelegate OnCanSendReadyChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpPlayerControllerWaitPlayersComponent* PlayerWaitComponent;
    
public:
    UClientReadyFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void HandleWaitingPlayersChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayersChanged(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void HandleConfigurationsChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandleAllPlayersReady();
    
};

