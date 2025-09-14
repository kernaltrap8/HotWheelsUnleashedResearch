#pragma once
#include "CoreMinimal.h"
#include "DirectionalDirtSector.h"
#include "IgnitionBaseDirtComponent.h"
#include "IgnitionSectorDirtComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionSectorDirtComponent : public UIgnitionBaseDirtComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDirectionalDirtSector> DirtSectors;
    
public:
    UIgnitionSectorDirtComponent(const FObjectInitializer& ObjectInitializer);

};

