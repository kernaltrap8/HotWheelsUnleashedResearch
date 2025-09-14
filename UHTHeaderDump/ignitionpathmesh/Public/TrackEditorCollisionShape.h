#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
#include "TrackEditorCollisionShape.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONPATHMESH_API UTrackEditorCollisionShape : public UBoxComponent {
    GENERATED_BODY()
public:
    UTrackEditorCollisionShape(const FObjectInitializer& ObjectInitializer);

};

