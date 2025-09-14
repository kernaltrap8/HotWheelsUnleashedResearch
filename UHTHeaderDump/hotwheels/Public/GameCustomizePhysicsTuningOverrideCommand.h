#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "CustomizePhysicsTuningOverrideParameters.h"
#include "GameCustomizePhysicsTuningOverrideCommand.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizePhysicsTuningOverrideCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCustomizePhysicsTuningOverrideParameters CustomizePhysicsTuningOverrideParameters;
    
public:
    UGameCustomizePhysicsTuningOverrideCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FCustomizePhysicsTuningOverrideParameters InCustomizePhysicsTuningOverrideParameters);
    
};

