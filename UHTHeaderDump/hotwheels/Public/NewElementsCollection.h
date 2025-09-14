#pragma once
#include "CoreMinimal.h"
#include "NewElementsCollection.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FNewElementsCollection {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TSet<FName> NewElements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TSet<FName> ConsumedElements;
    
    FNewElementsCollection();
};

