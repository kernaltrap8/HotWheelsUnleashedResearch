#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "IgnitionSaveSpeedDebugComponent.generated.h"

class AIgnitionGameplayCompetition;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionSaveSpeedDebugComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DirectoryPath;
    
    UIgnitionSaveSpeedDebugComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString SetupFilename(int32 Lap);
    
    UFUNCTION(BlueprintCallable)
    void OnRaceStart(AIgnitionGameplayCompetition* Competition);
    
    UFUNCTION(BlueprintCallable)
    void OnRaceRestart();
    
    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
};

