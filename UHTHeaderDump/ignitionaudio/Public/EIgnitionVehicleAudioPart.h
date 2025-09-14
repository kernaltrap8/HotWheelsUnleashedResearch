#pragma once
#include "CoreMinimal.h"
#include "EIgnitionVehicleAudioPart.generated.h"

UENUM(BlueprintType)
enum class EIgnitionVehicleAudioPart : uint8 {
    VAP_Engine,
    VAP_Exhaust,
    VAP_Engine_LOD = 3,
    VAP_Transmission,
    VAP_Collision,
    VAP_Scratch,
    VAP_PilotCollision,
    VAP_PilotScratch,
    VAP_Backfire,
    VAP_Supercharger,
    VAP_Brake,
    VAP_GearChange,
    VAP_WindEffect,
    VAP_BackfireOnGearSwitch,
    VAP_Wheel = 100,
    VAP_WheelLanding = 200,
};

