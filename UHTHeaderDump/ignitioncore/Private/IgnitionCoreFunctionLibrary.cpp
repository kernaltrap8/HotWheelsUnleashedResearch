#include "IgnitionCoreFunctionLibrary.h"

UIgnitionCoreFunctionLibrary::UIgnitionCoreFunctionLibrary() {
}

void UIgnitionCoreFunctionLibrary::UpdateMICInstances_EditorOnly(UMaterialInstanceConstant* ParentMaterial) {
}

void UIgnitionCoreFunctionLibrary::UpdateMIC_EditorOnly(UMaterialInstanceConstant* MIC) {
}

int32 UIgnitionCoreFunctionLibrary::SumOfIntArray(const TArray<int32>& IntArray) {
    return 0;
}

bool UIgnitionCoreFunctionLibrary::SetMICVectorParam_EditorOnly(UMaterialInstanceConstant* Material, const FString& ParamName, FLinearColor Value) {
    return false;
}

bool UIgnitionCoreFunctionLibrary::SetMICTextureParam_EditorOnly(UMaterialInstanceConstant* Material, const FString& ParamName, UTexture* Texture) {
    return false;
}

bool UIgnitionCoreFunctionLibrary::SetMICScalarParam_EditorOnly(UMaterialInstanceConstant* Material, const FString& ParamName, float Value) {
    return false;
}

bool UIgnitionCoreFunctionLibrary::SetMICBlendMode_EditorOnly(UMaterialInstanceConstant* Material, TEnumAsByte<EBlendMode> BlendMode) {
    return false;
}

UClass* UIgnitionCoreFunctionLibrary::LoadClassAssetIDSynchronous(TSoftClassPtr<UObject> ClassAssetID, UClass* AssetClassType) {
    return NULL;
}

UObject* UIgnitionCoreFunctionLibrary::LoadAssetIDSynchronous(TSoftObjectPtr<UObject> AssetId, UObject* AssetType) {
    return NULL;
}

bool UIgnitionCoreFunctionLibrary::IsPackageNameValid(const FString& PackageName) {
    return false;
}

FString UIgnitionCoreFunctionLibrary::GetTempFullFileName(const FString& BaseFileName) {
    return TEXT("");
}

FString UIgnitionCoreFunctionLibrary::GetTempFileName(const FString& BaseFileName) {
    return TEXT("");
}

int32 UIgnitionCoreFunctionLibrary::GetMediaPlayerTrackByLanguage(UMediaPlayer* InMediaPlayer, EMediaPlayerTrack InTrackType, const FString& InLanguage) {
    return 0;
}

FName UIgnitionCoreFunctionLibrary::GetDataTableRowName(const UDataTable* DataTable, FName RowName) {
    return NAME_None;
}

TArray<APlayerController*> UIgnitionCoreFunctionLibrary::GetAllPlayerControllers(const UObject* WorldContextObject) {
    return TArray<APlayerController*>();
}

AActor* UIgnitionCoreFunctionLibrary::FindActorInArrayByTag(const TArray<AActor*>& InActorsToSearch, FName InTag) {
    return NULL;
}

FString UIgnitionCoreFunctionLibrary::AssetIDToString(TSoftObjectPtr<UObject> AssetId) {
    return TEXT("");
}

bool UIgnitionCoreFunctionLibrary::ActorTagsContainsString(const AActor* InActor, const FString& inString) {
    return false;
}

bool UIgnitionCoreFunctionLibrary::ActorHasTagWithTrim(const AActor* Actor, FName Tag) {
    return false;
}

bool UIgnitionCoreFunctionLibrary::ActorHasTags(const AActor* InActor, const TArray<FName>& InTags) {
    return false;
}


