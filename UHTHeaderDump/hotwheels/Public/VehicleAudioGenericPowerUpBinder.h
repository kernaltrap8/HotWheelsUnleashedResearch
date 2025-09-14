#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataTableRowHandle -FallbackName=DataTableRowHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioFlexBinder -FallbackName=IgnitionAudioFlexBinder
#include "VehicleAudioGenericPowerUpBinder.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UVehicleAudioGenericPowerUpBinder : public UIgnitionAudioFlexBinder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle PresetHandle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActivateMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DeactivateMacro;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTickOnActivation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseFullDuration;
    
    UVehicleAudioGenericPowerUpBinder();

private:
    UFUNCTION(BlueprintCallable)
    void PowerUpStateChanged(const FName& InPresetName, bool InActivated);
    
};

