#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LatentActionInfo -FallbackName=LatentActionInfo
#include "AsyncPackagesLoadingCompletedDelegateDelegate.h"
#include "LoadingUtilityLibrary.generated.h"

class ALevelSequenceActor;
class UObject;
class UPackage;
class UStaticMesh;
class UTexture2D;

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API ULoadingUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    ULoadingUtilityLibrary();

    UFUNCTION(BlueprintCallable, meta=(Latent, LatentInfo="LatentInfo", WorldContext="WorldContextObject"))
    static void StreamSequenceActors(const UObject* WorldContextObject, const TArray<ALevelSequenceActor*>& Actors, FLatentActionInfo LatentInfo);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ProcessAllFoliageTypes(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* LoadTexture2D(const FName& Path);
    
    UFUNCTION(BlueprintCallable)
    static UStaticMesh* LoadStaticMesh(const FName& Path);
    
    UFUNCTION(BlueprintCallable)
    static void LoadPackagesAsync(const TArray<FString>& PackageNames, FAsyncPackagesLoadingCompletedDelegate Delegate);
    
    UFUNCTION(BlueprintCallable)
    static UObject* LoadAsset(const FName& Path);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void InstanceSplineActors(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void InstanceActors(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void GetPackagesInFolder(const FString& InFolder, TArray<FString>& OutPackages);
    
    UFUNCTION(BlueprintCallable)
    static UPackage* FindPackage(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    static bool DoesAssetExist(TSoftObjectPtr<UObject> Asset);
    
};

