#pragma once
#include "CoreMinimal.h"
#include "CarAnimationKeysList.generated.h"

USTRUCT(BlueprintType)
struct FCarAnimationKeysList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> CarAnimationKeys;
    
    HOTWHEELS_API FCarAnimationKeysList();
};

