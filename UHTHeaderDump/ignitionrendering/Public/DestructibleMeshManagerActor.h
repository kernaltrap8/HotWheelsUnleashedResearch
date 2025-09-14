#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "DestructibleMeshManagerActor.generated.h"

class UDestructibleMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ADestructibleMeshManagerActor : public AActor {
    GENERATED_BODY()
public:
    ADestructibleMeshManagerActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void AddDestructibleMeshComponent(UDestructibleMeshComponent* pDestructibleMeshComponent);
    
};

