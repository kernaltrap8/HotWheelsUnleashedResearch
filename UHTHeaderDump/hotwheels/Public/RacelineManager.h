#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "RacelineNetworkParams.h"
#include "RacelineManager.generated.h"

class URacelineNetwork;

UCLASS(Blueprintable)
class ARacelineManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRacelineNetworkParams NetworkParams;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URacelineNetwork* Network;
    
public:
    ARacelineManager(const FObjectInitializer& ObjectInitializer);

};

