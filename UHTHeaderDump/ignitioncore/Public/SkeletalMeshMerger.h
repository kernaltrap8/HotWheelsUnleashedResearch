#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EUVPrecisionPolicy -FallbackName=EUVPrecisionPolicy
#include "TextureAtlasMergeInfo.h"
#include "SkeletalMeshMerger.generated.h"

class AActor;
class UObject;
class USkeletalMesh;
class USkinnedMeshComponent;

UCLASS(Blueprintable)
class IGNITIONCORE_API USkeletalMeshMerger : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USkeletalMeshMerger();

    UFUNCTION(BlueprintCallable)
    static void OverrideMaterialSlots(USkeletalMesh* InMesh, const TArray<USkinnedMeshComponent*>& InComponents, UObject* InDynamicMaterialsNewOuter);
    
    UFUNCTION(BlueprintCallable)
    static USkeletalMesh* MergeSkeletalMeshes(const TArray<USkeletalMesh*>& InSourceMeshList, FTextureAtlasMergeInfo& TextureAtlasMergeInfo, bool GeometryReskinning, bool BoneRepositioning, EUVPrecisionPolicy UVPrecision);
    
    UFUNCTION(BlueprintCallable)
    static USkeletalMesh* MergeActorSkeletalMeshs(AActor* Actor, USkinnedMeshComponent* AttachComponent, FName TagFilter, bool GeometryReskinning, bool BoneRepositioning, bool DestroyOldComponents, bool ClearOverrideMaterials, EUVPrecisionPolicy UVPrecision);
    
};

