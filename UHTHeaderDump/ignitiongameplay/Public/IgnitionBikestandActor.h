#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActor -FallbackName=IgnitionActor
#include "IgnitionBikestandActor.generated.h"

class UPoseableMeshComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionBikestandActor : public AIgnitionActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPoseableMeshComponent* PoseableMeshComponent;
    
public:
    AIgnitionBikestandActor(const FObjectInitializer& ObjectInitializer);

};

