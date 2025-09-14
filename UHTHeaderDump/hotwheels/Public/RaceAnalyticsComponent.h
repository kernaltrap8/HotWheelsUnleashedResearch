#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "RaceAnalyticsComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API URaceAnalyticsComponent : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    URaceAnalyticsComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void OnManualRespawnCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnBoostUsedCbk(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnAutomaticRespawnCbk(FName CompetitorId);
    

    // Fix for true pure virtual functions not being implemented
};

