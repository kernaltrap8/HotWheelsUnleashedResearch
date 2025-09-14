#pragma once
#include "CoreMinimal.h"
#include "ActivateRagdollBodiesItem.generated.h"

USTRUCT(BlueprintType)
struct FActivateRagdollBodiesItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoneName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIncludeSelf: 1;
    
    IGNITIONGAMEPLAY_API FActivateRagdollBodiesItem();
};

