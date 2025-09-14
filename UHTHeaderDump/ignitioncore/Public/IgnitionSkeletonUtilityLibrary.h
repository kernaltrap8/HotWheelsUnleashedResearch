#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ERelativeTransformSpace -FallbackName=ERelativeTransformSpace
#include "IgnitionSkeletonUtilityLibrary.generated.h"

class USkeletalMesh;

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionSkeletonUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionSkeletonUtilityLibrary();

    UFUNCTION(BlueprintCallable)
    static bool FindBoneTransform(const USkeletalMesh* Mesh, const FName& InBoneName, FTransform& Transform, TEnumAsByte<ERelativeTransformSpace> InBoneSpace);
    
};

