#pragma once
#include "CoreMinimal.h"
#include "CharacterPhysicsLowSpeedSettings.generated.h"

USTRUCT(BlueprintType)
struct FCharacterPhysicsLowSpeedSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LinearSpeedThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AngularSpeedThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDetectLowSpeed: 1;
    
    IGNITIONGAMEPLAY_API FCharacterPhysicsLowSpeedSettings();
};

