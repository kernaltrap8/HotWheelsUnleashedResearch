#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "IgnitionAttachBoneComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionAttachBoneComponent : public USceneComponent {
    GENERATED_BODY()
public:
    UIgnitionAttachBoneComponent(const FObjectInitializer& ObjectInitializer);

};

