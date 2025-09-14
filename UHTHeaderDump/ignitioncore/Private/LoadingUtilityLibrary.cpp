#include "LoadingUtilityLibrary.h"

ULoadingUtilityLibrary::ULoadingUtilityLibrary() {
}

void ULoadingUtilityLibrary::StreamSequenceActors(const UObject* WorldContextObject, const TArray<ALevelSequenceActor*>& Actors, FLatentActionInfo LatentInfo) {
}

void ULoadingUtilityLibrary::ProcessAllFoliageTypes(const UObject* WorldContextObject) {
}

UTexture2D* ULoadingUtilityLibrary::LoadTexture2D(const FName& Path) {
    return NULL;
}

UStaticMesh* ULoadingUtilityLibrary::LoadStaticMesh(const FName& Path) {
    return NULL;
}

void ULoadingUtilityLibrary::LoadPackagesAsync(const TArray<FString>& PackageNames, FAsyncPackagesLoadingCompletedDelegate Delegate) {
}

UObject* ULoadingUtilityLibrary::LoadAsset(const FName& Path) {
    return NULL;
}

void ULoadingUtilityLibrary::InstanceSplineActors(const UObject* WorldContextObject) {
}

void ULoadingUtilityLibrary::InstanceActors(const UObject* WorldContextObject) {
}

void ULoadingUtilityLibrary::GetPackagesInFolder(const FString& InFolder, TArray<FString>& OutPackages) {
}

UPackage* ULoadingUtilityLibrary::FindPackage(const FString& Name) {
    return NULL;
}

bool ULoadingUtilityLibrary::DoesAssetExist(TSoftObjectPtr<UObject> Asset) {
    return false;
}


