#pragma once
#include "CoreMinimal.h"
#include "RawModelLod.h"
#include "RawModelMaterialSlot.h"
#include "RawModel.generated.h"

USTRUCT(BlueprintType)
struct FRawModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Valid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRawModelLod> LODs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRawModelMaterialSlot> MaterialSlots;
    
    ENGINE_API FRawModel();
};

