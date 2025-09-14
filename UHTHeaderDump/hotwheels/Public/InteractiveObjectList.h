#pragma once
#include "CoreMinimal.h"
#include "InteractiveObjectList.generated.h"

class UInteractiveObjectInfo;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FInteractiveObjectList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UInteractiveObjectInfo*> InteractiveObjectList;
    
    FInteractiveObjectList();
};

