#pragma once
#include "CoreMinimal.h"
#include "CommandList.generated.h"

class UIgnitionTextureManipulatorCommand;

USTRUCT(BlueprintType)
struct FCommandList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionTextureManipulatorCommand*> List;
    
    IGNITIONRENDERING_API FCommandList();
};

