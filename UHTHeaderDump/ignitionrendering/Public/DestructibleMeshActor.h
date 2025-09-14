#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "DestructibleMeshActor.generated.h"

class UDestructibleMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ADestructibleMeshActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleMeshComponent* DestructibleComponent;
    
    ADestructibleMeshActor(const FObjectInitializer& ObjectInitializer);

};

