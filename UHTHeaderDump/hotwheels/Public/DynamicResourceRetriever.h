#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "DynamicResourceRetriever.generated.h"

class UDataTable;
class UDynamicResourceRetriever;
class UObject;
class UTexture2D;

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API UDynamicResourceRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UDataTable*> BindingTexturesDatatables;
    
public:
    UDynamicResourceRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetTextureByBinding(const FName& ResourceTypeKey, const FName& ObjectKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetTexture(const FName& FolderKey, const FName& TextureKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UDynamicResourceRetriever* Get(const UObject* WorldContextObject);
    
};

