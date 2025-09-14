#pragma once
#include "CoreMinimal.h"
#include "RawModelMaterialSlot.generated.h"

USTRUCT(BlueprintType)
struct FRawModelMaterialSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MaterialPathName;
    
    ENGINE_API FRawModelMaterialSlot();
};

