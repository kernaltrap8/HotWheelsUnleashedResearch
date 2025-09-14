#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintAsyncActionBase -FallbackName=BlueprintAsyncActionBase
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPUserPrivileges -FallbackName=EBPUserPrivileges
#include "DeviceAssociationData.h"
#include "DeviceSelectionParams.h"
#include "IgnitionSplitscreenPairingTask.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSplitscreenPairingTask : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UIgnitionSplitscreenPairingTask();

private:
    UFUNCTION(BlueprintCallable)
    void OnDeviceReconnected(FDeviceAssociationData DeviceAssociationData);
    
    UFUNCTION(BlueprintCallable)
    void OnDevicePairingCanceled(FDeviceSelectionParams DeviceSelectionParams);
    
    UFUNCTION(BlueprintCallable)
    void HandlePrivilegeChecked(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum);
    
};

