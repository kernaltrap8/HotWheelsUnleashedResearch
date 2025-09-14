#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshActor -FallbackName=StaticMeshActor
#include "BoostBumperActor.generated.h"

class UBoostBumperConfig;
class USphereComponent;

UCLASS(Blueprintable)
class ABoostBumperActor : public AStaticMeshActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBoostBumperConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USphereComponent* TeslaArea;
    
public:
    ABoostBumperActor(const FObjectInitializer& ObjectInitializer);

};

