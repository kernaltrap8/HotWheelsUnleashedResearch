#pragma once
#include "CoreMinimal.h"
#include "FlowAidJump.generated.h"

class UFlowAidComponent;
class UProceduralMeshComponent;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FFlowAidJump {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFlowAidComponent* FlowAidItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProceduralMeshComponent* Mesh;
    
    FFlowAidJump();
};

