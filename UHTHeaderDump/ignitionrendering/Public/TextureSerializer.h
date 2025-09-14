#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ETextureCompressionType -FallbackName=ETextureCompressionType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=TextureData -FallbackName=TextureData
#include "TextureSerializer.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UTextureSerializer : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    ETextureCompressionType CompressionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName TextureSerializerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 DefaultCompressionQuality;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FTextureData> TextureMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> TextureMapToExcludeOnSave;
    
public:
    UTextureSerializer();

    UFUNCTION(BlueprintCallable)
    void SetSerializerName(const FName& InName);
    
    UFUNCTION(BlueprintCallable)
    void SetRawData(const TArray<FTextureData>& InRawImages);
    
    UFUNCTION(BlueprintCallable)
    void SetCompressionType(const ETextureCompressionType InCompression);
    
    UFUNCTION(BlueprintCallable)
    void SetCompressionQuality(const int32 InQuality);
    
    UFUNCTION(BlueprintCallable)
    UTexture2D* GetTextureOwnership(const FName& InTextureName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTextureData GetTextureDataWithCustomQuality(const FName& InTextureName, const int32 InQuality) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTextureData GetTextureData(const FName& InTextureName) const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FTextureData> GetTextureArray();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTexture2D* GetTexture(const FName& InTextureName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<uint8> GetImageRawDataWithCustomQuality(const FName& InTextureName, const int32 InQuality) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<uint8> GetImageRawData(const FName& InTextureName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FName> GetAllTextureName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FTextureData> GetAllTextureData() const;
    
    UFUNCTION(BlueprintCallable)
    bool ExistTextureData(const FName& InName);
    
    UFUNCTION(BlueprintCallable)
    void CleanTextureMap();
    
    UFUNCTION(BlueprintCallable)
    void CleanAllTextureMapToExcludeOnSave();
    
    UFUNCTION(BlueprintCallable)
    void AddTextures(const TMap<FName, FTextureData>& InMapToAdd);
    
    UFUNCTION(BlueprintCallable)
    void AddTextureMapToExcludeOnSave(const FName& InName);
    
    UFUNCTION(BlueprintCallable)
    void Add(const FName& InTextureName, FTextureData InTextureData);
    
};

