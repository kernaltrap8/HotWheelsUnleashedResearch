#pragma once
#include "CoreMinimal.h"
#include "MinimapEntry.generated.h"

class AGameBaseVehicle;
class AIgnitionCompetitor;
class UStaticMeshComponent;

USTRUCT(BlueprintType)
struct FMinimapEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitor* Competitor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MarkerCompo;
    
    HOTWHEELS_API FMinimapEntry();
};

