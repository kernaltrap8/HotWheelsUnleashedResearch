#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TextureGroup -FallbackName=TextureGroup
#include "IgnitionTextureUtils.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionTextureUtils : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionTextureUtils();

    UFUNCTION(BlueprintCallable)
    static bool TextureGroup_IsStreamingEnabled(TEnumAsByte<TextureGroup> eTextureGroup);
    
    UFUNCTION(BlueprintCallable)
    static void TextureGroup_EnableStreaming(TEnumAsByte<TextureGroup> eTextureGroup, bool bEnable);
    
};

