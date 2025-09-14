#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationExportable -FallbackName=IgnitionCustomizationExportable
#include "IgnitionTextureCustomization.h"
#include "IgnitionTextureCustomizationWrapper.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionTextureCustomizationWrapper : public UIgnitionCustomizationExportable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTextureCustomization TextureCustomization;
    
    UIgnitionTextureCustomizationWrapper();

};

