#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "RespawnPointComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API URespawnPointComponent : public USceneComponent {
    GENERATED_BODY()
public:
    URespawnPointComponent(const FObjectInitializer& ObjectInitializer);

};

