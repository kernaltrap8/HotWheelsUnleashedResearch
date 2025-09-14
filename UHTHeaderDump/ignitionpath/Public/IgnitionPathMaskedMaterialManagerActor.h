#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionPathMaskedMaterialManagerActor.generated.h"

class UIgnitionPathMaskedMaterialManager;

UCLASS(Blueprintable)
class IGNITIONPATH_API AIgnitionPathMaskedMaterialManagerActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionPathMaskedMaterialManager* MaskedMaterialManager;
    
    AIgnitionPathMaskedMaterialManagerActor(const FObjectInitializer& ObjectInitializer);

};

