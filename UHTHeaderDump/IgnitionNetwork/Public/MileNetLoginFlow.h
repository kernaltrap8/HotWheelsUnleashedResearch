#pragma once
#include "CoreMinimal.h"
#include "CustomServicesLoginFlow.h"
#include "MileNetLoginFlow.generated.h"

class UPlatformLoginFlow;
class UPolicyHandlerLoginComponent;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UMileNetLoginFlow : public UCustomServicesLoginFlow {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPolicyHandlerLoginComponent* _PolicyHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlatformLoginFlow* _PlatformLoginFlow;
    
public:
    UMileNetLoginFlow();

};

