#pragma once
#include "CoreMinimal.h"
#include "SemiActiveSuspension.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FSemiActiveSuspension {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float DamperMultiplier;
    
    FSemiActiveSuspension();
};

