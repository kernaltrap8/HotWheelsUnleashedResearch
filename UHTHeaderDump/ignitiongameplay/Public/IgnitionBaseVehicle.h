#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationElement -FallbackName=IgnitionCustomizationElement
#include "IgnitionVehiclePawn.h"
#include "OnPossessionStateChangedDelegate.h"
#include "IgnitionBaseVehicle.generated.h"

class UIgnitionVisibilityComponent;
class UTuningComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionBaseVehicle : public AIgnitionVehiclePawn, public IIgnitionCustomizationElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPossessionStateChanged OnPossessionStateChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVisibilityComponent* Visibility;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTuningComponent* TuningComponent;
    
public:
    AIgnitionBaseVehicle(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void FinalizeCustomization();
    

    // Fix for true pure virtual functions not being implemented
};

