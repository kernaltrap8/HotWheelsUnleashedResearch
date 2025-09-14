#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
#include "ETRexActorStatus.h"
#include "ETRexAnimationStatus.h"
#include "TRexActorLocalState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FTRexActorLocalState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETRexActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETRexAnimationStatus AnimationStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator JawRotation;
    
    HOTWHEELS_API FTRexActorLocalState();
};

