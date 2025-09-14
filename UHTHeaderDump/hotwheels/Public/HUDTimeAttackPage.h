#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "HUDTimeAttackPage.generated.h"

class UHUDAutomaticRespawnWidget;
class UHUDGhostWidget;
class UHUDLapProgressionWidget;
class UHUDLapTimeBestWidget;
class UHUDLapTimeWidget;
class UHUDRespawnWidget;
class UHUDTargetLapTimeWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDTimeAttackPage : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapTimeBestWidget* HUDBestTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapProgressionWidget* HUDLapProgressionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapTimeWidget* HUDLapTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDRespawnWidget* HUDRespawnWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDAutomaticRespawnWidget* HUDAutomaticRespawnWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDGhostWidget* HUDGhostTimeAttackWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDTargetLapTimeWidget* HUDSilverTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDTargetLapTimeWidget* HUDGoldTimeWidget;
    
public:
    UHUDTimeAttackPage();

};

