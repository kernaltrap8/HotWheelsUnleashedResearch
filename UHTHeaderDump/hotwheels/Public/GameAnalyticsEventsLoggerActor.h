#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "GameAnalyticsEventsLoggerActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AGameAnalyticsEventsLoggerActor : public AActor, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    AGameAnalyticsEventsLoggerActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnWrongWayStartCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnWrongWayEndCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnSpiderWebTrappedCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnOutOfSplineStartCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnOutOfSplineEndCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnManualRespawnCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnCompetitorEndRaceCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnCollisionTrackCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnCollisionAICbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnBoostUsedCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnAutomaticRespawnCbk(FName CompetitorId);
    

    // Fix for true pure virtual functions not being implemented
};

