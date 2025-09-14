#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "MeshManipulatorComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UMeshManipulatorComponent : public UStaticMeshComponent {
    GENERATED_BODY()
public:
    UMeshManipulatorComponent(const FObjectInitializer& ObjectInitializer);

};

