#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongraphics -ObjectName=ProjectionManager -FallbackName=ProjectionManager
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=LayerTree -FallbackName=LayerTree
#include "VehicleEditorProject.h"
#include "GameProjectionManager.generated.h"

class AActor;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameProjectionManager : public AProjectionManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleEditorProject CurrentVehicleEditorProject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLayerTree CurrentLayerTree;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ProceduralActor;
    
public:
    AGameProjectionManager(const FObjectInitializer& ObjectInitializer);

};

