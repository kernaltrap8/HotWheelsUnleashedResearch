#include "TextureSerializer.h"

UTextureSerializer::UTextureSerializer() {
    this->CompressionType = ETextureCompressionType::TC_JPEG;
    this->TextureSerializerName = TEXT("TextureSerializer");
    this->DefaultCompressionQuality = 90;
}

void UTextureSerializer::SetSerializerName(const FName& InName) {
}

void UTextureSerializer::SetRawData(const TArray<FTextureData>& InRawImages) {
}

void UTextureSerializer::SetCompressionType(const ETextureCompressionType InCompression) {
}

void UTextureSerializer::SetCompressionQuality(const int32 InQuality) {
}

UTexture2D* UTextureSerializer::GetTextureOwnership(const FName& InTextureName) {
    return NULL;
}

FTextureData UTextureSerializer::GetTextureDataWithCustomQuality(const FName& InTextureName, const int32 InQuality) const {
    return FTextureData{};
}

FTextureData UTextureSerializer::GetTextureData(const FName& InTextureName) const {
    return FTextureData{};
}

TArray<FTextureData> UTextureSerializer::GetTextureArray() {
    return TArray<FTextureData>();
}

UTexture2D* UTextureSerializer::GetTexture(const FName& InTextureName) const {
    return NULL;
}

TArray<uint8> UTextureSerializer::GetImageRawDataWithCustomQuality(const FName& InTextureName, const int32 InQuality) const {
    return TArray<uint8>();
}

TArray<uint8> UTextureSerializer::GetImageRawData(const FName& InTextureName) const {
    return TArray<uint8>();
}

TArray<FName> UTextureSerializer::GetAllTextureName() const {
    return TArray<FName>();
}

TArray<FTextureData> UTextureSerializer::GetAllTextureData() const {
    return TArray<FTextureData>();
}

bool UTextureSerializer::ExistTextureData(const FName& InName) {
    return false;
}

void UTextureSerializer::CleanTextureMap() {
}

void UTextureSerializer::CleanAllTextureMapToExcludeOnSave() {
}

void UTextureSerializer::AddTextures(const TMap<FName, FTextureData>& InMapToAdd) {
}

void UTextureSerializer::AddTextureMapToExcludeOnSave(const FName& InName) {
}

void UTextureSerializer::Add(const FName& InTextureName, FTextureData InTextureData) {
}


