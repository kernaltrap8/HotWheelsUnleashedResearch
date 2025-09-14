#pragma once
#include "CoreMinimal.h"
#include "CheckpointActor.h"
#include "EGravityGateType.h"
#include "GravityGateActor.generated.h"

class UGravityGateConfig;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class AGravityGateActor : public ACheckpointActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGravityGateConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGravityGateType GateType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* OverlapMesh;
    
public:
    AGravityGateActor(const FObjectInitializer& ObjectInitializer);

};

