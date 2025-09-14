#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionTimer.h"
#include "IgnitionTimerDelegateDelegate.h"
#include "IgnitionTimerComponent.generated.h"

class UDataTable;
class UIgnitionTimerComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionTimerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRepTimers, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTimer> Timers;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTimerDelegate OnTimerStart;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTimerDelegate OnTimerEnd;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTimerDelegate OnTimerDestroyed;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* TimersDataTable;
    
public:
    UIgnitionTimerComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    bool UpdateTimer(FName TimerId, int32 Duration, bool bNewDurationIsAdditive);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRepTimers();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void NotifyChanged();
    
    UFUNCTION(BlueprintCallable)
    bool IsTimerRunning(FName TimerId);
    
    UFUNCTION(BlueprintCallable)
    int32 GetTimerDuration(FName TimerId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIgnitionTimerComponent* GetIgnitionTimerComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void DestroyTimer(FName TimerId);
    
    UFUNCTION(BlueprintCallable)
    void CreateTimer(FName TimerId, int32 Duration, bool bOverrideDataTable);
    
};

