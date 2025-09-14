#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Pawn -FallbackName=Pawn
#include "IgnitionPilotPawn.generated.h"

class UIgnitionVehicleAudioComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionPilotPawn : public APawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleAudioComponent* VehicleAudioComponent;
    
    AIgnitionPilotPawn(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OnFellOutOfWorld();
    
};

