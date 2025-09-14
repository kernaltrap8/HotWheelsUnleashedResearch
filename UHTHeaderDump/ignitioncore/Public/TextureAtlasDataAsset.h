#pragma once
#include "CoreMinimal.h"
#include "IgnitionDataAsset.h"
#include "TextureAtlasCustomizationInfo.h"
#include "TextureAtlasInfo.h"
#include "UvSetupPerMeshPerTexcoord.h"
#include "TextureAtlasDataAsset.generated.h"

class UMaterialInterface;

UCLASS(Blueprintable)
class IGNITIONCORE_API UTextureAtlasDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTextureAtlasInfo> TextureAtlasInfoList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTextureAtlasCustomizationInfo> TextureAtlasCustomizationInfoList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> StickersTypeList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> TextureAtlasSizeMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ApplyAtlasFromLOD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FUvSetupPerMeshPerTexcoord> UVTexSetupPerMeshPerTexCoord;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AtlasMaterialSlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* AtlasMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> TextureAtlasMaterialParameterMap;
    
    UTextureAtlasDataAsset();

};

