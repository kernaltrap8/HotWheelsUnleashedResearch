#pragma once
#include "CoreMinimal.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionWheelieScoreCalculator.generated.h"

class UIgnitionWheelieDetectorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionWheelieScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelieAngleScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelieTimeScoreMultiplier;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWheelieDetectorComponent* WheelieDetectorRef;
    
public:
    UIgnitionWheelieScoreCalculator();

    UFUNCTION(BlueprintCallable)
    void OnWheelieStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnWheelieCompleted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnWheelieAborted(FName InCompetitorId);
    
};

