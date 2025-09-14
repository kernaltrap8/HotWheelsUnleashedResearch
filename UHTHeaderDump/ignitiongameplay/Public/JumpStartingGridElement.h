#pragma once
#include "CoreMinimal.h"
#include "ProceduralStartingGridElement.h"
#include "JumpStartingGridElement.generated.h"

class AAIJumpItem;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UJumpStartingGridElement : public UProceduralStartingGridElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDistanceToSearch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDistanceBetweenJumps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinClusterSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnOffset;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AAIJumpItem*> Jumps;
    
public:
    UJumpStartingGridElement();

};

