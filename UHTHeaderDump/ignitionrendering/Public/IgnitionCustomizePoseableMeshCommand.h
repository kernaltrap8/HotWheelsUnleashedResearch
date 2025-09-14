#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionCustomizeMeshCommand.h"
#include "IgnitionCustomizePoseableMeshParameters.h"
#include "IgnitionCustomizePoseableMeshCommand.generated.h"

class UIgnitionRelocatedBoneWrapper;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCustomizePoseableMeshCommand : public UIgnitionCustomizeMeshCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizePoseableMeshParameters CustomizePoseableMeshParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionRelocatedBoneWrapper*> RelocatedBones;
    
public:
    UIgnitionCustomizePoseableMeshCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizePoseableMeshParameters InCustomizePoseableMeshParameters);
    
};

