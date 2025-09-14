#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionBreakMaterialParameters.h"
#include "IgnitionBreakMaterialCommand.generated.h"

class UObject;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionBreakMaterialCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionBreakMaterialParameters BreakMaterialParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> MaterialParameterWrappers;
    
public:
    UIgnitionBreakMaterialCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionBreakMaterialParameters InBreakMaterialParameters);
    
};

