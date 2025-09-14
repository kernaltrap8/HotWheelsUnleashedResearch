#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionDynamicMaterialsManager.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionDynamicMaterialsManager : public AActor {
    GENERATED_BODY()
public:
    AIgnitionDynamicMaterialsManager(const FObjectInitializer& ObjectInitializer);

};

