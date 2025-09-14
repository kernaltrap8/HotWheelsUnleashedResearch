#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "DeviceAssociationData.h"
#include "Templates/SubclassOf.h"
#include "IgnitionStartPageFsmState.generated.h"

class UIgnitionStartPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionStartPageFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionStartPage> StartPageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 UsedConsole;
    
    UIgnitionStartPageFsmState();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDeviceReconnected(FDeviceAssociationData DeviceReconnectedParameters);
    
};

