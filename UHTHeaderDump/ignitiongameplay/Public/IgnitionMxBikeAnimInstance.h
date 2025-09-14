#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
#include "IgnitionBikeAnimInstance.h"
#include "WobbleData.h"
#include "IgnitionMxBikeAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class IGNITIONGAMEPLAY_API UIgnitionMxBikeAnimInstance : public UIgnitionBikeAnimInstance {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWobbleData FrontWobbleData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWobbleData RearWobbleData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator FrontWobbleRotator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator RearWobbleRotator;
    
public:
    UIgnitionMxBikeAnimInstance();

};

