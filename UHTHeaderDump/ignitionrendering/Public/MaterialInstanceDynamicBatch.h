#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "BatchedMaterialInstanceDynamic.h"
#include "MaterialInstanceDynamicBatch.generated.h"

class UMaterial;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UMaterialInstanceDynamicBatch : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FBatchedMaterialInstanceDynamic> Batch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterial* Seed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UObject* Owner;
    
public:
    UMaterialInstanceDynamicBatch();

};

