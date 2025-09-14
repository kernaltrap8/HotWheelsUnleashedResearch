#pragma once
#include "CoreMinimal.h"
#include "ActivateAnimationProfileItem.generated.h"

USTRUCT(BlueprintType)
struct FActivateAnimationProfileItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BodyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIncludeSelf: 1;
    
    IGNITIONGAMEPLAY_API FActivateAnimationProfileItem();
};

