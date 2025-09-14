#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInputType.h"
#include "InputTypeArray.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FInputTypeArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInputType> InputTypeList;
    
    FInputTypeArray();
};

