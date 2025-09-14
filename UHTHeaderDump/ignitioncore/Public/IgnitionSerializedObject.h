#pragma once
#include "CoreMinimal.h"
#include "IgnitionSerializedObject.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionSerializedObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UClass* Class;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Data;
    
public:
    FIgnitionSerializedObject();
};

