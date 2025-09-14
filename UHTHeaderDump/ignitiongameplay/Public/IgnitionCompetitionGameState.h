#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherInfo -FallbackName=WeatherInfo
#include "IgnitionGameState.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCompetitionGameState.generated.h"

class AIgnitionCompetitionGameState;
class UIgnitionGameStateRaceEventsComponent;
class UIgnitionGameStateSplineMarkerManager;
class UObject;
class UPhantomTelemetryComponent;
class UUserWidget;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionCompetitionGameState : public AIgnitionGameState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    ERaceElementPhase RaceElementPhase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> HUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionGameStateRaceEventsComponent* EventComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FWeatherInfo WeatherInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float RaceProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionGameStateSplineMarkerManager* MarkerManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPhantomTelemetryComponent* PhantomTelemetryComponent;
    
private:
    UPROPERTY(EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    int64 ForceStartRaceTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ERaceElementPhase LastManagedPhase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float RaceStartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float RaceEndTime;
    
public:
    AIgnitionCompetitionGameState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetCurrentRaceTime(float CurrentRaceTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Reset();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnRaceStart();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnRaceEnd();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRaceStarted() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRaceInProgress() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRaceCompleted() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRaceStartTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRaceEndTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ERaceElementPhase GetRaceElementPhase() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ERaceElementPhase GetLastManagedPhase() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionCompetitionGameState* GetIgnitionCompetitionGameState(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentRaceTime() const;
    
    UFUNCTION(BlueprintCallable)
    void ForwardRaceTime(float DeltaTime);
    
};

