#pragma once
#include "CoreMinimal.h"
#include "InteractiveObjectDataContainer.generated.h"

class UInteractiveObjectInfo;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FInteractiveObjectDataContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UInteractiveObjectInfo*> InteractiveVehicles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UInteractiveObjectInfo*> DynamicInteractiveObjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UInteractiveObjectInfo*> StaticInteractiveObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInteractiveObjectInfo* OptiSplineObject;
    
    FInteractiveObjectDataContainer();
};

