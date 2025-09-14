#pragma once
#include "CoreMinimal.h"
#include "KeyTextPairStruct.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FKeyTextPairStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Text;
    
    FKeyTextPairStruct();
};

