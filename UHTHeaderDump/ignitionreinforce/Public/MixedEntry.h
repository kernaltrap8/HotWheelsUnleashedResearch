#pragma once
#include "CoreMinimal.h"
#include "ActorObservationEntry.h"
#include "EntryOperation.h"
#include "MixedEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FMixedEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Label;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FActorObservationEntry FirstEntry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FActorObservationEntry SecondEntry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEntryOperation Operation;
    
    FMixedEntry();
};

