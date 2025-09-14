#pragma once
#include "CoreMinimal.h"
#include "IgnitionBaseTrackModule.h"
#include "IgnitionProceduralTrackModule.generated.h"

class UProceduralMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionProceduralTrackModule : public AIgnitionBaseTrackModule {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProceduralMeshComponent* ProceduralMesh;
    
public:
    AIgnitionProceduralTrackModule(const FObjectInitializer& ObjectInitializer);

};

