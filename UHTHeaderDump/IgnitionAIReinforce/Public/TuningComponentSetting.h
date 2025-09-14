#pragma once
#include "CoreMinimal.h"
#include "TuningComponentSetting.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAIREINFORCE_API FTuningComponentSetting {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EntryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    FTuningComponentSetting();
};

