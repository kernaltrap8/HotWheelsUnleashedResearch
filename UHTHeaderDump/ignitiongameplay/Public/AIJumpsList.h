#pragma once
#include "CoreMinimal.h"
#include "AIJumpsList.generated.h"

class AAIJumpItem;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FAIJumpsList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AAIJumpItem*> OrderedJumpItems;
    
    FAIJumpsList();
};

