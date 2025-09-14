#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionCustomizableEnvironmentActorsConfig.h"
#include "IgnitionEnvironmentCustomizationGraphRegistry.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionEnvironmentCustomizationGraphRegistry : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCustomizableEnvironmentActorsConfig> EnvironmentActorsConfigs;
    
public:
    AIgnitionEnvironmentCustomizationGraphRegistry(const FObjectInitializer& ObjectInitializer);

};

