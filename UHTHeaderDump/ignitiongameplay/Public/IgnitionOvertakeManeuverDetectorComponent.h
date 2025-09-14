#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "IgnitionOvertakeManeuverDelegateDelegate.h"
#include "IgnitionOvertakeStreakManeuverDelegateDelegate.h"
#include "IgnitionOvertakeManeuverDetectorComponent.generated.h"

class AIgnitionCompetitionGameState;
class AIgnitionVehiclePawn;
class UIgnitionCompetitionResultComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionOvertakeManeuverDetectorComponent : public UActorComponent, public IIgnitionRaceElement, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOvertakeManeuverDelegate OnOvertakeDone;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOvertakeStreakManeuverDelegate OnOvertakeStreakDone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxOvertakeStreak;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxOvertakeStreakTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PositionUpdateTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActivationDelayTime;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCompetitionResultComponent* ResultManagerRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* OwnerVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* CurrentGameState;
    
public:
    UIgnitionOvertakeManeuverDetectorComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

