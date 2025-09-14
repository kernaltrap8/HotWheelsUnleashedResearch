#pragma once
#include "CoreMinimal.h"
#include "DetonableComponent.generated.h"

class USceneComponent;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FDetonableComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Component;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* ParentComponent;
    
    FDetonableComponent();
};

