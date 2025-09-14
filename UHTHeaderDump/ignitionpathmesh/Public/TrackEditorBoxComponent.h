#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
#include "TrackEditorBoxComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONPATHMESH_API UTrackEditorBoxComponent : public UBoxComponent {
    GENERATED_BODY()
public:
    UTrackEditorBoxComponent(const FObjectInitializer& ObjectInitializer);

};

