#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SplineTrackerInterface -FallbackName=SplineTrackerInterface
#include "VehicleDummyTrackerComponent.generated.h"

class UIgnitionSplineInterface;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UVehicleDummyTrackerComponent : public UActorComponent, public ISplineTrackerInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineInterface*> SplineCompos;
    
public:
    UVehicleDummyTrackerComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

