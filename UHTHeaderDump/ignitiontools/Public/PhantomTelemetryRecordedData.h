#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "ArrayFloatWrapper.h"
#include "PhantomTelemetryRecordedData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FPhantomTelemetryRecordedData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector> Positions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FArrayFloatWrapper> Map;
    
    FPhantomTelemetryRecordedData();
};

