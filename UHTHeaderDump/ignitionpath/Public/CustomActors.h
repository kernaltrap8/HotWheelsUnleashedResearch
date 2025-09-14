#pragma once
#include "CoreMinimal.h"
#include "CustomActors.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FCustomActors {
    GENERATED_BODY()
public:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> Actors;
    
    FCustomActors();
};

