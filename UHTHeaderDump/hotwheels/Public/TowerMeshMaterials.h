#pragma once
#include "CoreMinimal.h"
#include "TowerMeshMaterials.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct FTowerMeshMaterials {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInterface*> MaterialList;
    
    HOTWHEELS_API FTowerMeshMaterials();
};

