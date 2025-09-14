#pragma once
#include "CoreMinimal.h"
#include "IgnitionGaugeLogicWidget.h"
#include "IgnitionCockpitGaugeWidgetLogic.generated.h"

class UImage;
class UProgressBar;
class UTextBlock;
class UTurboCompressorVehicleElement;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionCockpitGaugeWidgetLogic : public UIgnitionGaugeLogicWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextSpeed2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextGear;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextGear2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextLapTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextLapTime2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextRPM;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextRPM2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* mTextTurboCompressor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProgressBar* mRPMLinearProgressBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProgressBar* mRPMLinearProgressBarInverse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UImage*> mLedArrayLeft;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UImage*> mLedArrayRight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UImage*> mLedArrayLeftAlternate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UImage*> mLedArrayRightAlternate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* mProgressBarRPM;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* mRingBarRPM;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* mNeedleRPM;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* mNeedleSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* mNeedleTurboCompressor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* mNeedleTurboCompressor2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mRPMDividerThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mRPMTextDivider;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mGaugeNumFrames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mProgressBarRPMStartingValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mProgressBarRPMInverseStartingValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mNeedleRPMStartingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mNeedleSpeedStartingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mNeedleTurboCompressorMaxRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mNeedleTurboCompressorMaxRotation2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mNeedleTCStartingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mNeedleTCStartingAngle2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool mUseMeters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UTurboCompressorVehicleElement> mTurboCompressorRef;
    
public:
    UIgnitionCockpitGaugeWidgetLogic();

    UFUNCTION(BlueprintCallable)
    void InitTurboCompressorWidgets(UTextBlock* TextTurboCompressorWidget, UImage* NeedleTurboCompressor, UImage* NeedleTurboCompressor2, UTurboCompressorVehicleElement* TurboCompressorRef, float NewMNeedleTCStartingAngle, float NewMNeedleTCStartingAngle2, float NeedleTCMaxRotation, float NeedleTCMaxRotation2);
    
    UFUNCTION(BlueprintCallable)
    void InitSpeedWidgets(UTextBlock* TextSpeedWidget, UTextBlock* TextSpeed2Widget, UImage* NeedleSpeed, float NeedleSpeedStartingAngle, bool useMeters);
    
    UFUNCTION(BlueprintCallable)
    void InitRPMWidgets(UTextBlock* TextRPMWidget, UTextBlock* TextRPM2Widget, UProgressBar* RPMLinearProgressBarWidget, UProgressBar* RPMLinearProgressBarInverseWidget, UImage* RPMProgressBarWidget, UImage* RPMRingBarWidget, UImage* NeedleRPM, float RPMDividerThreshold, float RPMTextDivider, float ProgressBarRPMStartingValue, float ProgressBarRPMInverseStartingValue, float GaugeNumFrames, float NeedleRPMStartingAngle);
    
    UFUNCTION(BlueprintCallable)
    void InitReferences(UTextBlock* TextSpeedWidget, UTextBlock* TextSpeed2Widget, UTextBlock* TextGearWidget, UTextBlock* TextGear2Widget, UTextBlock* TextLapTimeWidget, UTextBlock* TextLapTime2Widget, UTextBlock* TextRPMWidget, UTextBlock* TextRPM2Widget, UTextBlock* TextTurboCompressorWidget, UProgressBar* RPMLinearProgressBarWidget, UProgressBar* RPMLinearProgressBarInverseWidget, UImage* RPMProgressBarWidget, UImage* RPMRingBarWidget, UImage* NeedleRPM, UImage* NeedleSpeed, UImage* NeedleTurboCompressor, UImage* NeedleTurboCompressor2, UTurboCompressorVehicleElement* TurboCompressorRef, float RPMDividerThreshold, float RPMTextDivider, float ProgressBarRPMStartingValue, float ProgressBarRPMInverseStartingValue, float GaugeNumFrames, float NeedleRPMStartingAngle, float NeedleSpeedStartingAngle, float NewMNeedleTCStartingAngle, float NewMNeedleTCStartingAngle2, float NeedleTCMaxRotation, float NeedleTCMaxRotation2, bool useMeters);
    
    UFUNCTION(BlueprintCallable)
    void InitLedArray(TArray<UImage*> ledArray, bool IsLeft, bool IsAlternativeLedArray);
    
    UFUNCTION(BlueprintCallable)
    void InitLapTimeTexts(UTextBlock* TextLapTimeWidget, UTextBlock* TextLapTime2Widget);
    
    UFUNCTION(BlueprintCallable)
    void InitGearWidgets(UTextBlock* TextGearWidget, UTextBlock* TextGear2Widget);
    
};

