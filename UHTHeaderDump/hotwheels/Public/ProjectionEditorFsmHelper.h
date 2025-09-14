#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActor -FallbackName=IgnitionActor
#include "VehicleMaterialToAreaAvailabilityRow.h"
#include "ProjectionEditorFsmHelper.generated.h"

UCLASS(Blueprintable, HideDropdown)
class HOTWHEELS_API AProjectionEditorFsmHelper : public AIgnitionActor {
    GENERATED_BODY()
public:
    AProjectionEditorFsmHelper(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVehicleMaterialToAreaAvailabilityRow GetCurrentCarAreaAvailabilityRow() const;
    
};

