#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioFlexBinder -FallbackName=IgnitionAudioFlexBinder
#include "EVehicleBoostState.h"
#include "VehicleAudioBoostBinder.generated.h"

class UArcadeBoostVehicleElement;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UVehicleAudioBoostBinder : public UIgnitionAudioFlexBinder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingGridFlamePlayMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingGridFlameStopMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingGridFailPlayMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActivateManualMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DeactivateManualMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActivateForcedMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DeactivateForcedMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FailMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoostChargeMacro;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
public:
    UVehicleAudioBoostBinder();

private:
    UFUNCTION(BlueprintCallable)
    void OnSoundRequested(bool bActivate);
    
    UFUNCTION(BlueprintCallable)
    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
    
};

