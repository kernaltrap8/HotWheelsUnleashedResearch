#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "CustomizePhysicsCategoryParameters.h"
#include "GameCustomizePhysicsCategoryCommand.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizePhysicsCategoryCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCustomizePhysicsCategoryParameters CustomizePhysicsCategoryParameters;
    
public:
    UGameCustomizePhysicsCategoryCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FCustomizePhysicsCategoryParameters InCustomizePhysicsCategoryParameters);
    
};

