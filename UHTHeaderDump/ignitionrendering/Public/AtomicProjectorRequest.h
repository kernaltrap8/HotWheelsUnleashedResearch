#pragma once
#include "CoreMinimal.h"
#include "ProjectorData.h"
#include "AtomicProjectorRequest.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FAtomicProjectorRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AActor* TargetActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FProjectorData> ProjectorData;
    
    FAtomicProjectorRequest();
};

