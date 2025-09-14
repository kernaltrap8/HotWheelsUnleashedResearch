#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "Templates/SubclassOf.h"
#include "IgnitionScoreManagerComponent.generated.h"

class UIgnitionScoreCalculator;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionScoreManagerComponent : public UActorComponent, public IIgnitionRaceElement, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TotalScore;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionScoreCalculator*> ScoreCalculators;
    
public:
    UIgnitionScoreManagerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    UIgnitionScoreCalculator* GetScoreCalculatorByType(TSubclassOf<UIgnitionScoreCalculator> Class);
    
    UFUNCTION(BlueprintCallable)
    void AddScore(UIgnitionScoreCalculator* InSender);
    

    // Fix for true pure virtual functions not being implemented
};

