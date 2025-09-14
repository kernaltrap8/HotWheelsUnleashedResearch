#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "IgnitionSaveTrackTimesDebugComponent.generated.h"

class AActor;
class AIgnitionGameplayCompetition;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionSaveTrackTimesDebugComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DirectoryPath;
    
    UIgnitionSaveTrackTimesDebugComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString SetupFilename();
    
    UFUNCTION(BlueprintCallable)
    void OnRaceStart(AIgnitionGameplayCompetition* Competition);
    
    UFUNCTION(BlueprintCallable)
    void OnRaceRestart();
    
    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable)
    void OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, AActor* InMarker);
    
};

