#include "SkeletalMeshMerger.h"

USkeletalMeshMerger::USkeletalMeshMerger() {
}

void USkeletalMeshMerger::OverrideMaterialSlots(USkeletalMesh* InMesh, const TArray<USkinnedMeshComponent*>& InComponents, UObject* InDynamicMaterialsNewOuter) {
}

USkeletalMesh* USkeletalMeshMerger::MergeSkeletalMeshes(const TArray<USkeletalMesh*>& InSourceMeshList, FTextureAtlasMergeInfo& TextureAtlasMergeInfo, bool GeometryReskinning, bool BoneRepositioning, EUVPrecisionPolicy UVPrecision) {
    return NULL;
}

USkeletalMesh* USkeletalMeshMerger::MergeActorSkeletalMeshs(AActor* Actor, USkinnedMeshComponent* AttachComponent, FName TagFilter, bool GeometryReskinning, bool BoneRepositioning, bool DestroyOldComponents, bool ClearOverrideMaterials, EUVPrecisionPolicy UVPrecision) {
    return NULL;
}


