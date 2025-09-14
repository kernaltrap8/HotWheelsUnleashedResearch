#pragma once
#include "CoreMinimal.h"
#include "DetonableComponent.h"
#include "DetonableComponentGroup.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FDetonableComponentGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDetonableComponent> Detonables;
    
    FDetonableComponentGroup();
};

