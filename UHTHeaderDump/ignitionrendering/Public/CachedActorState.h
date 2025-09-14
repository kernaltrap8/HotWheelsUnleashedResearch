#pragma once
#include "CoreMinimal.h"
#include "CachedComponentState.h"
#include "CachedActorState.generated.h"

class AActor;
class UTexture;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FCachedActorState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AActor* Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UTexture*> CompressedTextures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FCachedComponentState> CachedComponentStates;
    
    FCachedActorState();
};

