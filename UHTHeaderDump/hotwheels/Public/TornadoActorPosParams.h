#pragma once
#include "CoreMinimal.h"
#include "TornadoActorPosParams.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FTornadoActorPosParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InitPos;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HalfWidth;
    
    HOTWHEELS_API FTornadoActorPosParams();
};

