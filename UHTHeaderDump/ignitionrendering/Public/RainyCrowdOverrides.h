#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "SkeletalMeshRainyOverride.h"
#include "StaticMeshRainyOverride.h"
#include "RainyCrowdOverrides.generated.h"

class UStaticMesh;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API URainyCrowdOverrides : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FStaticMeshRainyOverride> StaticMeshRainyOverrides;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSkeletalMeshRainyOverride> SkeletalMeshRainyOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UStaticMesh>> ReferencedAnimationStates;
    
    URainyCrowdOverrides();

};

