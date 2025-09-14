#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationExportable -FallbackName=IgnitionCustomizationExportable
#include "IgnitionScalarCustomization.h"
#include "IgnitionScalarCustomizationWrapper.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionScalarCustomizationWrapper : public UIgnitionCustomizationExportable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionScalarCustomization ScalarCustomization;
    
    UIgnitionScalarCustomizationWrapper();

};

