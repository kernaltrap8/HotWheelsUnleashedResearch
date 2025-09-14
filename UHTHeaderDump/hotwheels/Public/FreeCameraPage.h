#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "BaseOptionsPage.h"
#include "PhotoModeUIUpdateInfo.h"
#include "FreeCameraPage.generated.h"

class AGameFreeCameraActor;
class UCameraComponent;
class UCanvasPanel;
class UGameNavigationButton;
class UGameSpecificButtonUserWidget;
class UIgnitionButtonUserWidget;
class UIgnitionInputSystem;
class UIgnitionNavigationButton;
class UIgnitionWidget;
class UImage;
class USwitchTabOverlay;
class UTexture2D;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFreeCameraPage : public UBaseOptionsPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* Logo;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimerDisappear;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* FreeCameraComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* AutoFocusCursor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwitchTabOverlay* OptionsOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* ResetBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* StillMotionBlurPanel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameNavigationButton* StillMotionBlurBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* AutoFocusButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Mask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Frame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* GridPanel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* ResizingPanel;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionInputSystem* InputSystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameFreeCameraActor* FreeCameraActorRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* CurrentMask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* CurrentFrame;
    
public:
    UFreeCameraPage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void UpdateWarningUI(bool bNewVisibility);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void UpdateUI(const FPhotoModeUIUpdateInfo& InUIUpdateInfo);
    
public:
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentMaskIntensity(float NewIntensity);
    
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentMask(UTexture2D* InCurrentMask);
    
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentFrame(UTexture2D* InCurrentFrame);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void SetStillMotionBlurPercentage(float InPercentage);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetLogoTexture(bool bIsLargeLogo);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetGridSticksOffset(FVector2D InSize);
    
private:
    UFUNCTION(BlueprintCallable)
    void FocusModeRequest(UIgnitionButtonUserWidget* Button);
    
    UFUNCTION(BlueprintCallable)
    void ContextChangeRequest(const FName& NewContext);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ChangeButtonFocusVisibility(const FName& InContext);
    
};

