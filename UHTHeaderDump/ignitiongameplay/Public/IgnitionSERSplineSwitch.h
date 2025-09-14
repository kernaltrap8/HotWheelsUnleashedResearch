#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERSplineSwitch.generated.h"

class AAIJumpItemManagerActor;
class ASplineSwitchItemManagerActor;
class UIgnitionSERSplineSwitchData;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERSplineSwitch : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SERJumpManagerID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIJumpItemManagerActor* JumpManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASplineSwitchItemManagerActor* SplineSwitchManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionSERSplineSwitchData* Params;
    
public:
    UIgnitionSERSplineSwitch();

};

