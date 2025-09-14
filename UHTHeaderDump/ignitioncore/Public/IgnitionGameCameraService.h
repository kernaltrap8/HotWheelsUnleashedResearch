#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ViewTargetChangedServiceDelegateDelegate.h"
#include "IgnitionGameCameraService.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API AIgnitionGameCameraService : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FViewTargetChangedServiceDelegate ViewTargetChangedEvent;
    
    AIgnitionGameCameraService(const FObjectInitializer& ObjectInitializer);

};

