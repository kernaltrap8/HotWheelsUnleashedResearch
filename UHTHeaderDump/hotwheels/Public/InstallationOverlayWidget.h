#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "InstallationOverlayWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UInstallationOverlayWidget : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CurrentMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInstallationCompleted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerExitAnimationAfterShowing;
    
public:
    UInstallationOverlayWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool IsOverlayVisible() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInRaceContext() const;
    
};

