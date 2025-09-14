#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
#include "GameExecuteFsmStateBehaviour.h"
#include "AsyncLoginStateBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UAsyncLoginStateBehaviour : public UGameExecuteFsmStateBehaviour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLoginOnAppResume;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLoginOnConnectionStatusChanged;
    
    UAsyncLoginStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus);
    
    UFUNCTION(BlueprintCallable)
    void OnAppResumed();
    
};

