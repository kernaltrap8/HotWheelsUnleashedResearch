#pragma once
#include "CoreMinimal.h"
#include "ActorObservationEntry.h"
#include "MixedEntry.h"
#include "Observation.h"
#include "ActorObservation.generated.h"

class AActor;

UCLASS(Blueprintable)
class IGNITIONREINFORCE_API UActorObservation : public UObservation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActorObservationEntry> Entries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMixedEntry> MixedEntries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AActor* Target;
    
    UActorObservation();

};

