#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "HUDRacePage.generated.h"

class UHUDAutomaticRespawnWidget;
class UHUDLapProgressionWidget;
class UHUDLapTimeWidget;
class UHUDLapWidget;
class UHUDRespawnWidget;
class UHUDTrackValidationGraphWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDRacePage : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapWidget* HUDLapWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapProgressionWidget* HUDLapProgressionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapTimeWidget* HUDLapTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDRespawnWidget* HUDRespawnWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDAutomaticRespawnWidget* HUDAutomaticRespawnWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDTrackValidationGraphWidget* HUDValidationGraphWidget;
    
public:
    UHUDRacePage();

};

