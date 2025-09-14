#pragma once
#include "CoreMinimal.h"
#include "IgnitionBaseDirtComponent.h"
#include "IgnitionDirectionalDirt.h"
#include "IgnitionUniformDirt.h"
#include "IgnitionDirectionalDirtComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionDirectionalDirtComponent : public UIgnitionBaseDirtComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionDirectionalDirt> DirectionalDirts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionUniformDirt> UniformDirts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SeedParameterName;
    
public:
    UIgnitionDirectionalDirtComponent(const FObjectInitializer& ObjectInitializer);

};

