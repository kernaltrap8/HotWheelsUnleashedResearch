#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionVehicleRenderDataManager.generated.h"

class UIgnitionVehicleRenderData;

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionVehicleRenderDataManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionVehicleRenderData*> Components;
    
public:
    AIgnitionVehicleRenderDataManager(const FObjectInitializer& ObjectInitializer);

};

