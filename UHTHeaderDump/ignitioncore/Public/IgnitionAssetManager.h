#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=PrimaryAssetType -FallbackName=PrimaryAssetType
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AssetManager -FallbackName=AssetManager
#include "IgnitionAssetManager.generated.h"

class UIgnitionAssetManager;
class UObject;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionAssetManager : public UAssetManager {
    GENERATED_BODY()
public:
    UIgnitionAssetManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UObject* SearchPathForAssetWithString(const FString& Path, const UClass* BaseClass, const FString& NameToSearch) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UObject* SearchPathForAssetWithName(const FString& Path, const UClass* BaseClass, const FName NameToSearch) const;
    
    UFUNCTION(BlueprintCallable)
    int32 ScanPathsForPrimaryAssetsSynchronous(FPrimaryAssetType PrimaryAssetType, const TArray<FString>& Paths, UClass* BaseClass, bool bHasBlueprintClasses);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIgnitionAssetManager* GetInstance();
    
};

