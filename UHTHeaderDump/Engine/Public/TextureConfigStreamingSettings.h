#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "TextureGroup.h"
#include "TextureConfigStreamingSettings.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Engine)
class UTextureConfigStreamingSettings : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<TextureGroup>> HighPriorityTextureLODGroups;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<TextureGroup>> UltraPriorityTextureLODGroups;
    
    UTextureConfigStreamingSettings();

};

