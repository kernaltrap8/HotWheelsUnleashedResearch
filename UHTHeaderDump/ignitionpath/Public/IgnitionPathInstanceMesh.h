#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionPathInstanceMesh.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONPATH_API UIgnitionPathInstanceMesh : public UActorComponent {
    GENERATED_BODY()
public:
    UIgnitionPathInstanceMesh(const FObjectInitializer& ObjectInitializer);

};

