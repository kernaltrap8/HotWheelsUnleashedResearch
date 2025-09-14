#pragma once
#include "CoreMinimal.h"
#include "RaceReinfocementSessionPilotEntry.generated.h"

class AIgnitionVehiclePawn;
class UBikeInputHandler;
class UPhysicsVehicle;
class URaceNeuralAI;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FRaceReinfocementSessionPilotEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* Pawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* PhysicsVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UBikeInputHandler* InputHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceNeuralAI* Pilot;
    
    FRaceReinfocementSessionPilotEntry();
};

