#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "IgnitionScoreWidgetManagerComponent.generated.h"

class UIgnitionScoreCalculator;
class UIgnitionScoreManagerComponent;
class UScoreCalculatorEvent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionScoreWidgetManagerComponent : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UScoreCalculatorEvent*> AvailableScoreCalculatorEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UScoreCalculatorEvent*> ShownScoreCalculatorEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreManagerComponent* ScoreManagerRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxCompletedValidTime;
    
    UIgnitionScoreWidgetManagerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnCalculusStarted(UIgnitionScoreCalculator* InSender);
    
    UFUNCTION(BlueprintCallable)
    void OnCalculusCompleted(UIgnitionScoreCalculator* InSender);
    
    UFUNCTION(BlueprintCallable)
    void OnCalculusAborted(UIgnitionScoreCalculator* InSender);
    

    // Fix for true pure virtual functions not being implemented
};

