#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameMode -FallbackName=IgnitionGameMode
#include "CustomizationGameMode.generated.h"

class UIgnitionFsmComponent;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API ACustomizationGameMode : public AIgnitionGameMode {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFsmComponent* FSMComponent;
    
public:
    ACustomizationGameMode(const FObjectInitializer& ObjectInitializer);

};

