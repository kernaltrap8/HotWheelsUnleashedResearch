#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionTimeUploadFSMState.generated.h"

class ULeaderboardUploadAsyncCall;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionTimeUploadFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULeaderboardUploadAsyncCall* Uploader;
    
public:
    UIgnitionTimeUploadFSMState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUploadSuccess();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUploadFailure();
    
};

