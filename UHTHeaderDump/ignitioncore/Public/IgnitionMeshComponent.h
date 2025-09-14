#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "IgnitionMeshComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCORE_API UIgnitionMeshComponent : public UStaticMeshComponent {
    GENERATED_BODY()
public:
    UIgnitionMeshComponent(const FObjectInitializer& ObjectInitializer);

};

