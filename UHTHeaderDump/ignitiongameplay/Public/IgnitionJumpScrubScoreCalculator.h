#pragma once
#include "CoreMinimal.h"
#include "ELandingType.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionJumpScrubScoreCalculator.generated.h"

class UIgnitionJumpDetectorComponent;
class UIgnitionScrubDetectorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionJumpScrubScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpDistanceScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpTimeScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScrubDistanceScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScrubTimeScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ELandingType, float> LandingMultipliers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsScrubbing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsJumping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentLandingMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELandingType CurrentLandingType;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ELandingType, FName> LandingDisplayNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName JumpScoreCalculatorDisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ScrubScoreCalculatorDisplayName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionJumpDetectorComponent* JumpDetectorRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScrubDetectorComponent* ScrubDetectorRef;
    
public:
    UIgnitionJumpScrubScoreCalculator();

    UFUNCTION(BlueprintCallable)
    void OnScrubStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnScrubCompleted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnScrubAborted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnJumpStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnJumpCompleted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnJumpAborted(FName InCompetitorId);
    
};

