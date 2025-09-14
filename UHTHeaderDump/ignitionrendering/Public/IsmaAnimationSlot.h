#pragma once
#include "CoreMinimal.h"
#include "IsmaAnimationSlot.generated.h"

class UAnimationAsset;
class UInstancedSkeletalMeshAnimatorComponent;
class UMaterialInstance;
class UStaticMesh;

USTRUCT(BlueprintType)
struct FIsmaAnimationSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UStaticMesh> StaticMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimationAsset*> Animations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UMaterialInstance> BillboardMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInstancedSkeletalMeshAnimatorComponent* AnimationComponent;
    
    IGNITIONRENDERING_API FIsmaAnimationSlot();
};

