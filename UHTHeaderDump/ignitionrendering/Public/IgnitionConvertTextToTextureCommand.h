#pragma once
#include "CoreMinimal.h"
#include "IgnitionTextureManipulatorCommand.h"
#include "TextProjectorData.h"
#include "IgnitionConvertTextToTextureCommand.generated.h"

class AActor;
class ATextureManipulatorManager;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionConvertTextToTextureCommand : public UIgnitionTextureManipulatorCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATextureManipulatorManager* Manager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTextProjectorData> TextToConvert;
    
public:
    UIgnitionConvertTextToTextureCommand();

};

