#include "IgnitionMeshUtilityLibrary.h"

UIgnitionMeshUtilityLibrary::UIgnitionMeshUtilityLibrary() {
}

FBox UIgnitionMeshUtilityLibrary::ComputeSkeletalMeshBoxBounds(const USkeletalMesh* SkeletalMesh) {
    return FBox{};
}

bool UIgnitionMeshUtilityLibrary::ComputeSkeletalMeshBoundsOnBone(const USkeletalMesh* SkeletalMesh, const int32 LodIndex, const FName BoneName, FBoxSphereBounds& OutBounds) {
    return false;
}

FBoxSphereBounds UIgnitionMeshUtilityLibrary::ComputeSkeletalMeshBounds(const USkeletalMesh* SkeletalMesh) {
    return FBoxSphereBounds{};
}


