#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionICompetitorStatistics.generated.h"

class UIgnitionStatisticsComponent;

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionICompetitorStatistics : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UIgnitionStatisticsComponent* OwnerStatisticsComponent;
    
    UIgnitionICompetitorStatistics();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Clear();
    
};

