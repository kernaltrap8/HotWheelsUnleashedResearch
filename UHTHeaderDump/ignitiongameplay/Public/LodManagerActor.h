#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "LodManagerActor.generated.h"

class AIgnitionVehiclePawn;
class UIgnitionPerformanceManager;
class UObject;

UCLASS(Blueprintable, Config=Game)
class IGNITIONGAMEPLAY_API ALodManagerActor : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BehindCameraDistanceTolerance;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionPerformanceManager> performanceManager;
    
public:
    ALodManagerActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetVehicles(const TArray<AIgnitionVehiclePawn*>& VEHICLES);
    
    UFUNCTION(BlueprintCallable)
    void SetQualitySlot(int32 QualityLevel, int32 MaxNumVehicles);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetQualitySlotMaxNumVehicles(int32 QualityLevel) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumQualitySlots() const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void EnableQualityManagement(UObject* WorldContextObject, bool bEnable, int32 NumDelayedFrames);
    
    UFUNCTION(BlueprintCallable)
    void ClearVehicles();
    
    UFUNCTION(BlueprintCallable)
    void AddUniqueVehicle(AIgnitionVehiclePawn* Vehicle);
    
};

