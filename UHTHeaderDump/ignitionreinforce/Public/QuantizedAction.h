#pragma once
#include "CoreMinimal.h"
#include "Action.h"
#include "QuantizedAction.generated.h"

UCLASS(Blueprintable)
class IGNITIONREINFORCE_API UQuantizedAction : public UAction {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SampleCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> ValuesVector;
    
public:
    UQuantizedAction();

};

