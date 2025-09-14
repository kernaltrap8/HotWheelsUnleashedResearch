#pragma once
#include "CoreMinimal.h"
#include "MapActor.generated.h"

class AActor;
class UTexture2D;

USTRUCT(BlueprintType)
struct FMapActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AActor> Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Texture;
    
    IGNITIONGAMEPLAY_API FMapActor();
};

