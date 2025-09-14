#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TargetPoint -FallbackName=TargetPoint
#include "ENoRespawnType.h"
#include "IgnitionNoRespawnTargetPoint.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionNoRespawnTargetPoint : public ATargetPoint {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Section;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ENoRespawnType Type;
    
public:
    AIgnitionNoRespawnTargetPoint(const FObjectInitializer& ObjectInitializer);

};

