#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LocalPlayerSubsystem -FallbackName=LocalPlayerSubsystem
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
#include "GameUGCManager.generated.h"

UCLASS(Blueprintable)
class UGameUGCManager : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
    UGameUGCManager();

protected:
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& ServiceName, EBPConnectionStatus OldStatus, EBPConnectionStatus NewStatus);
    
};

