#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommand.h"
#include "IgnitionCustomizationCommandParams.h"
#include "IgnitionConfigureObjectCommand.generated.h"

class UIgnitionDataAsset;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionConfigureObjectCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionDataAsset* DataAsset;
    
public:
    UIgnitionConfigureObjectCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
    
};

