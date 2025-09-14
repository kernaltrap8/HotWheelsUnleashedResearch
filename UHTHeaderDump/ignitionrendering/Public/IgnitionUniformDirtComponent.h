#pragma once
#include "CoreMinimal.h"
#include "DirtSector.h"
#include "IgnitionBaseDirtComponent.h"
#include "IgnitionUniformDirtComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionUniformDirtComponent : public UIgnitionBaseDirtComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirtSector UniformSector;
    
public:
    UIgnitionUniformDirtComponent(const FObjectInitializer& ObjectInitializer);

};

