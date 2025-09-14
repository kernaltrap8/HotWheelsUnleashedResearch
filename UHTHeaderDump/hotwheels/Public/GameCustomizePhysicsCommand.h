#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "GameCustomizePhysicsCommand.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizePhysicsCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
    UGameCustomizePhysicsCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
    
};

