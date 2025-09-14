#pragma once
#include "CoreMinimal.h"
#include "ELandingType.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionWhipScoreCalculator.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionWhipScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WhipAngleScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WhipTimeScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WhipDistanceScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ELandingType, float> LandingMultipliers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ELandingType, FName> LandingDisplayNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentLandingMultiplier;
    
public:
    UIgnitionWhipScoreCalculator();

protected:
    UFUNCTION(BlueprintCallable)
    void OnWhipStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnWhipCompleted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnWhipAborted(FName InCompetitorId);
    
};

