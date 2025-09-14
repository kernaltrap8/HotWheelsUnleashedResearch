#pragma once
#include "CoreMinimal.h"
#include "GameAIFSMService.h"
#include "GameSERForcedBehavior.generated.h"

class AGameBaseVehicle;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSERForcedBehavior : public UGameAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* GameBaseVehicle;
    
public:
    UGameSERForcedBehavior();

};

