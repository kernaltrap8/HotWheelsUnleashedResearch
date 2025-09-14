#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionRespawnSphere.generated.h"

class UIgnitionRespawnSphereComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionRespawnSphere : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionRespawnSphereComponent* RespawnSphere;
    
public:
    AIgnitionRespawnSphere(const FObjectInitializer& ObjectInitializer);

};

