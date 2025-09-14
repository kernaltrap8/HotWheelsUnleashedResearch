#pragma once
#include "CoreMinimal.h"
#include "EEventType.generated.h"

UENUM(BlueprintType)
enum class EEventType : uint8 {
    None,
    QuickRace,
    TimeAttack,
    TrackEditor,
    MpQuickRace,
    TestRace,
    SplitScreen,
    CareerQuickRace,
    CareerTimeAttack,
    CareerGrandRace,
    Tutorial,
    Count,
};

