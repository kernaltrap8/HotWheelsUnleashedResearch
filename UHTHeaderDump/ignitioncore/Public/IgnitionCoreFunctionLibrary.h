#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EBlendMode -FallbackName=EBlendMode
//CROSS-MODULE INCLUDE V2: -ModuleName=MediaAssets -ObjectName=EMediaPlayerTrack -FallbackName=EMediaPlayerTrack
#include "IgnitionCoreFunctionLibrary.generated.h"

class AActor;
class APlayerController;
class UDataTable;
class UMaterialInstanceConstant;
class UMediaPlayer;
class UObject;
class UTexture;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionCoreFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionCoreFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void UpdateMICInstances_EditorOnly(UMaterialInstanceConstant* ParentMaterial);
    
    UFUNCTION(BlueprintCallable)
    static void UpdateMIC_EditorOnly(UMaterialInstanceConstant* MIC);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 SumOfIntArray(const TArray<int32>& IntArray);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMICVectorParam_EditorOnly(UMaterialInstanceConstant* Material, const FString& ParamName, FLinearColor Value);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMICTextureParam_EditorOnly(UMaterialInstanceConstant* Material, const FString& ParamName, UTexture* Texture);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMICScalarParam_EditorOnly(UMaterialInstanceConstant* Material, const FString& ParamName, float Value);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMICBlendMode_EditorOnly(UMaterialInstanceConstant* Material, TEnumAsByte<EBlendMode> BlendMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UClass* LoadClassAssetIDSynchronous(TSoftClassPtr<UObject> ClassAssetID, UClass* AssetClassType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UObject* LoadAssetIDSynchronous(TSoftObjectPtr<UObject> AssetId, UObject* AssetType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPackageNameValid(const FString& PackageName);
    
    UFUNCTION(BlueprintCallable)
    static FString GetTempFullFileName(const FString& BaseFileName);
    
    UFUNCTION(BlueprintCallable)
    static FString GetTempFileName(const FString& BaseFileName);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetMediaPlayerTrackByLanguage(UMediaPlayer* InMediaPlayer, EMediaPlayerTrack InTrackType, const FString& InLanguage);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName GetDataTableRowName(const UDataTable* DataTable, FName RowName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<APlayerController*> GetAllPlayerControllers(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* FindActorInArrayByTag(const TArray<AActor*>& InActorsToSearch, FName InTag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString AssetIDToString(TSoftObjectPtr<UObject> AssetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ActorTagsContainsString(const AActor* InActor, const FString& inString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ActorHasTagWithTrim(const AActor* Actor, FName Tag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ActorHasTags(const AActor* InActor, const TArray<FName>& InTags);
    
};

