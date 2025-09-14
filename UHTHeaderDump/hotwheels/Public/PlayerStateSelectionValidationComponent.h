#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "PlayerStateSelectionValidationComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UPlayerStateSelectionValidationComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPlayerStateSelectionValidationComponent(const FObjectInitializer& ObjectInitializer);

};

