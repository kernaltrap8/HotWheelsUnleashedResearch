#pragma once
#include "CoreMinimal.h"
#include "ActivateAnimationProfileItem.h"
#include "ActivateRagdollBodiesItem.h"
#include "ERootBoneBehaviour.h"
#include "CharacterPhysicsSettings.generated.h"

USTRUCT(BlueprintType)
struct FCharacterPhysicsSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActivateRagdollBodiesItem> ActivateBodies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActivateAnimationProfileItem> ActivateProfiles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERootBoneBehaviour RootBoneBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GravityScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bFullBody: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ActivateCollisionsAfterKinematics;
    
    IGNITIONGAMEPLAY_API FCharacterPhysicsSettings();
};

