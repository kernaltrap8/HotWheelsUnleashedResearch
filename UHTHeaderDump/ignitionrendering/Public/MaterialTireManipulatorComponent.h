#pragma once
#include "CoreMinimal.h"
#include "MaterialManipulatorComponent.h"
#include "MaterialTireManipulatorComponent.generated.h"

class UMaterialInstanceDynamic;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UMaterialTireManipulatorComponent : public UMaterialManipulatorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FlippedContactSurfaceNormalName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TyreDropDistanceName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TyreStaticMeshComponentTagName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> DynamicMaterialInstanceArray;
    
public:
    UMaterialTireManipulatorComponent(const FObjectInitializer& ObjectInitializer);

};

