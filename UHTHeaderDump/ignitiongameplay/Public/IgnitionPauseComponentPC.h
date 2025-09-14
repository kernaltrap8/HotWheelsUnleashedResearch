#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "PauseRequestDelegateDelegate.h"
#include "IgnitionPauseComponentPC.generated.h"

class APlayerController;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionPauseComponentPC : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseActionName;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPauseRequestDelegate OnPausedRequested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* OwnerPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsPaused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsSendPauseRequest;
    
    UIgnitionPauseComponentPC(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetPause(bool LocalIsPaused);
    
    UFUNCTION(BlueprintCallable)
    void SetPausable(bool IsPausable);
    
private:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendSetPause(bool InNewPauseStatus);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceivePauseRequestAccepted(bool InNewPauseStatus);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPauseRequestAccepted();
    

    // Fix for true pure virtual functions not being implemented
};

