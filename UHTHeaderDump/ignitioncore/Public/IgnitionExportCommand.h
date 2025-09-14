#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommand.h"
#include "IgnitionCustomizationCommandParams.h"
#include "IgnitionExportParameters.h"
#include "IgnitionExportCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionExportCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionExportParameters ExportParameters;
    
public:
    UIgnitionExportCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionExportParameters InExportParameters);
    
};

