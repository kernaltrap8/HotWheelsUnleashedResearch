#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionTrackModuleOverlay.generated.h"

class UMaterialInstanceDynamic;
class UProceduralMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionTrackModuleOverlay : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProceduralMeshComponent* OverlayMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* OverlayMaterial;
    
public:
    AIgnitionTrackModuleOverlay(const FObjectInitializer& ObjectInitializer);

};

