#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionDataAssetManager.generated.h"

class UDataTable;
class UIgnitionDataAssetCollection;
class UIgnitionDataAssetManager;
class UIgnitionDataAssetTranslator;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONCORE_API UIgnitionDataAssetManager : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    FString DataTableIndexPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    FString LiteDataTableIndexPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    TArray<FString> PersistentDataAssetTypes;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* DataTableIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UDataTable*> CachedDataTables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UClass*, UIgnitionDataAssetTranslator*> DataAssetTranslators;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionDataAssetCollection* PersistentDataAssetCollection;
    
public:
    UIgnitionDataAssetManager();

    UFUNCTION(BlueprintCallable)
    bool MakeAllDirty(FName TableKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIgnitionDataAssetManager* GetInstance();
    
};

