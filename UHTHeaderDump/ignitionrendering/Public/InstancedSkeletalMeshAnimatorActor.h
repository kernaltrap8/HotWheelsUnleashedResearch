#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IsmaMeshSlot.h"
#include "InstancedSkeletalMeshAnimatorActor.generated.h"

class UInstancedSkeletalSetup;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AInstancedSkeletalMeshAnimatorActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UInstancedSkeletalSetup*> Assets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EvenOddTicks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FIsmaMeshSlot> MeshSlots;
    
    AInstancedSkeletalMeshAnimatorActor(const FObjectInitializer& ObjectInitializer);

};

