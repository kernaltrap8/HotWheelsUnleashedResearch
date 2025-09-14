#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=BoxSphereBounds -FallbackName=BoxSphereBounds
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionMeshUtils.generated.h"

class USkeletalMesh;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionMeshUtils : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionMeshUtils();

    UFUNCTION(BlueprintCallable)
    static FBoxSphereBounds ComputeSkeletalMeshBounds(USkeletalMesh* SkeletalMesh);
    
};

