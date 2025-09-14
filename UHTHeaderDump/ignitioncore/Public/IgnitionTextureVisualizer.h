#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionTextureVisualizer.generated.h"

class UTexture;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionTextureVisualizer : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture* Texture;
    
public:
    UIgnitionTextureVisualizer();

};

