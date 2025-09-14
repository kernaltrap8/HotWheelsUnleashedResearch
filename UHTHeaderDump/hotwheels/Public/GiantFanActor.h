#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshActor -FallbackName=StaticMeshActor
#include "GiantFanActor.generated.h"

class UParticleSystemComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGiantFanActor : public AStaticMeshActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UParticleSystemComponent* WindVFX;
    
    AGiantFanActor(const FObjectInitializer& ObjectInitializer);

};

