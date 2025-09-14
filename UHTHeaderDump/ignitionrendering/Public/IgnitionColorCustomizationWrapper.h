#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationExportable -FallbackName=IgnitionCustomizationExportable
#include "IgnitionColorCustomization.h"
#include "IgnitionColorCustomizationWrapper.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionColorCustomizationWrapper : public UIgnitionCustomizationExportable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionColorCustomization ColorCustomization;
    
    UIgnitionColorCustomizationWrapper();

};

