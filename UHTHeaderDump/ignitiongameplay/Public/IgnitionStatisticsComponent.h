#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionPostTravelInitializableComponent -FallbackName=IgnitionPostTravelInitializableComponent
#include "IgnitionStatisticsComponent.generated.h"

class UIgnitionICompetitorStatistics;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionStatisticsComponent : public UIgnitionPostTravelInitializableComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_SetStatistics, meta=(AllowPrivateAccess=true))
    UIgnitionICompetitorStatistics* Statistics;
    
    UIgnitionStatisticsComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetStatisticsBP(UIgnitionICompetitorStatistics* InStatistics);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnRep_SetStatistics();
    
};

