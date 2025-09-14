#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDAutomaticRespawnWidget.generated.h"

class UIgnitionTextBlock;
class URespawnCoordinatorComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDAutomaticRespawnWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* TextRespawnCountdown;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    URespawnCoordinatorComponent* RespawnCoordinator;
    
public:
    UHUDAutomaticRespawnWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void OnAutomaticRespawnTimerStopped();
    
    UFUNCTION(BlueprintCallable)
    void OnAutomaticRespawnTimerStarted();
    
};

