#pragma once
#include "CoreMinimal.h"
#include "ELandingType.h"
#include "EVehicleFlipType.h"
#include "FlipsInfoData.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionFlipScoreCalculator.generated.h"

class UIgnitionFlipDetectorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionFlipScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EVehicleFlipType, FName> VehicleFlipDisplayNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PointsForFrontFlip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PointsForBackFlip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ELandingType, float> LandingMultipliers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ELandingType, FName> LandingDisplayNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultLandingDisplayName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFlipDetectorComponent* DetectorComponent;
    
public:
    UIgnitionFlipScoreCalculator();

private:
    UFUNCTION(BlueprintCallable)
    void OnFlipsComplete(const FName CompetitorId, FFlipsInfoData Data);
    
    UFUNCTION(BlueprintCallable)
    void OnFlip(const FName CompetitorId, EVehicleFlipType FlipType);
    
    UFUNCTION(BlueprintCallable)
    void FlipAbort(const FName CompetitorId, FFlipsInfoData Data);
    
};

