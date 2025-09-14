#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ApexDestruction -ObjectName=DestructibleComponent -FallbackName=DestructibleComponent
#include "IgnitionDestructibleComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionDestructibleComponent : public UDestructibleComponent {
    GENERATED_BODY()
public:
    UIgnitionDestructibleComponent(const FObjectInitializer& ObjectInitializer);

};

