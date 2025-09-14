#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "AIPropertyDescriptor.h"
#include "TrainingVehicleDataExtractor.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API UTrainingVehicleDataExtractor : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAIPropertyDescriptor> PropertiesToTrack;
    
    UTrainingVehicleDataExtractor();

};

