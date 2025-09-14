#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "ParamOptimizationConfig.h"
#include "IgnitionAIParamOptimizationComponent.generated.h"

class AIgnitionCompetitionGameState;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionAIParamOptimizationComponent : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BorderLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxResults;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FParamOptimizationConfig> ParamOptimizationConfigs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
    UIgnitionAIParamOptimizationComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* InVehicle, int32 InLap, bool InCompleted);
    

    // Fix for true pure virtual functions not being implemented
};

