#pragma once
#include "CoreMinimal.h"
#include "TireSectionState.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FTireSectionState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Temperature;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Wear;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float CurrentWeight;
    
    FTireSectionState();
};

