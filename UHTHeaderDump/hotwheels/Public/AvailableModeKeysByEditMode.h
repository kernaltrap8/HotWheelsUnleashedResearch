#pragma once
#include "CoreMinimal.h"
#include "AvailableModeKeysByEditMode.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FAvailableModeKeysByEditMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> AvailableModeKeys;
    
    FAvailableModeKeysByEditMode();
};

