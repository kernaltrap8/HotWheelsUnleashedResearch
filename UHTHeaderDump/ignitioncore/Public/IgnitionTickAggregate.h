#pragma once
#include "CoreMinimal.h"
#include "IgnitionWorldObject.h"
#include "IgnitionTickAggregate.generated.h"

class UObject;

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionTickAggregate : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> RegisteredObjects;
    
public:
    UIgnitionTickAggregate();

};

