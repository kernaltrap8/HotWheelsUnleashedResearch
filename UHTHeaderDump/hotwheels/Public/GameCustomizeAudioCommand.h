#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "GameCustomizeAudioCommand.generated.h"

class UMasterEngineAudioDataAsset;
class UVehicleSFXAudioDataAsset;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizeAudioCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMasterEngineAudioDataAsset* EngineDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UVehicleSFXAudioDataAsset* SFXDataAsset;
    
public:
    UGameCustomizeAudioCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
    
};

