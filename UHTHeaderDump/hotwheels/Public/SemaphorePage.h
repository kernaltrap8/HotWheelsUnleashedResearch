#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "ECountdown.h"
#include "SemaphorePage.generated.h"

class UHUDLauncherWidget;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USemaphorePage : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* Countdown1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* Countdown2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* Countdown3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* CountdownGO;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLauncherWidget* HUDLauncherWidget;
    
public:
    USemaphorePage();

    UFUNCTION(BlueprintCallable)
    void SetStatus(ECountdown CountdownStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStatusExit(const ECountdown InStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStatusEnter(const ECountdown InStatus);
    
};

