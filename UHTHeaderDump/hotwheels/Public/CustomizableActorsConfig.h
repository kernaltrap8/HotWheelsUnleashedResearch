#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "CustomizableActorsConfig.generated.h"

class UIgnitionCustomizationGraph;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCustomizableActorsConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ActorTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DataTableTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GraphTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCustomizationGraph> CustomizationGraphClass;
    
    FCustomizableActorsConfig();
};

