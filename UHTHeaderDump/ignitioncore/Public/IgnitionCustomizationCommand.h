#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommandDebugParams.h"
#include "IgnitionCustomizationCommandOptimizationParams.h"
#include "IgnitionGraphNode.h"
#include "IgnitionReflector.h"
#include "IgnitionCustomizationCommand.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionCustomizationCommand : public UIgnitionGraphNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Tags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionReflector Reflector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizationCommandDebugParams Debug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizationCommandOptimizationParams Optimization;
    
public:
    UIgnitionCustomizationCommand();

};

