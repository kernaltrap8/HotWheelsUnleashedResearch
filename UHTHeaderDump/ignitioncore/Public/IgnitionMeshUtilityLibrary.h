#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Box -FallbackName=Box
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=BoxSphereBounds -FallbackName=BoxSphereBounds
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionMeshUtilityLibrary.generated.h"

class USkeletalMesh;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionMeshUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionMeshUtilityLibrary();

    UFUNCTION(BlueprintCallable)
    static FBox ComputeSkeletalMeshBoxBounds(const USkeletalMesh* SkeletalMesh);
    
    UFUNCTION(BlueprintCallable)
    static bool ComputeSkeletalMeshBoundsOnBone(const USkeletalMesh* SkeletalMesh, const int32 LodIndex, const FName BoneName, FBoxSphereBounds& OutBounds);
    
    UFUNCTION(BlueprintCallable)
    static FBoxSphereBounds ComputeSkeletalMeshBounds(const USkeletalMesh* SkeletalMesh);
    
};

