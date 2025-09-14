#pragma once
#include "CoreMinimal.h"
#include "ClientSynchronizationFsmState.h"
#include "Templates/SubclassOf.h"
#include "IgnitionTimeUploadSynchronizationFSMState.generated.h"

class UIgnitionTimeUploadFSMContainerFSMState;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionTimeUploadSynchronizationFSMState : public UClientSynchronizationFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionTimeUploadFSMContainerFSMState> TimeUploadFSMContainerFSMStateClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTimeUploadFSMContainerFSMState* ContainerFSMState;
    
public:
    UIgnitionTimeUploadSynchronizationFSMState();

private:
    UFUNCTION(BlueprintCallable)
    void SetReadyToExit();
    
};

