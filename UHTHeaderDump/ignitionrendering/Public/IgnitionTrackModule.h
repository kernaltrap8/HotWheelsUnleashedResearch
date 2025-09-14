#pragma once
#include "CoreMinimal.h"
#include "IgnitionBaseTrackModule.h"
#include "IgnitionTrackModule.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionTrackModule : public AIgnitionBaseTrackModule {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* StaticMesh;
    
public:
    AIgnitionTrackModule(const FObjectInitializer& ObjectInitializer);

};

