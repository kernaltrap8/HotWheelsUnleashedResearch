#pragma once
#include "CoreMinimal.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionDriftScoreCalculator.generated.h"

class UIgnitionDriftDetectorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionDriftScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DriftAngleScoreMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DriftTimeScoreMultiplier;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDriftDetectorComponent* DriftDetectorRef;
    
public:
    UIgnitionDriftScoreCalculator();

    UFUNCTION(BlueprintCallable)
    void OnDriftStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnDriftCompleted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnDriftAborted(FName InCompetitorId);
    
};

