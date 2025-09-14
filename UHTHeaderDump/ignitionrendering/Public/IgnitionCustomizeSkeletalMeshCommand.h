#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionCustomizeMeshCommand.h"
#include "IgnitionCustomizeSkeletalMeshParameters.h"
#include "IgnitionCustomizeSkeletalMeshCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCustomizeSkeletalMeshCommand : public UIgnitionCustomizeMeshCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizeSkeletalMeshParameters CustomizeSkeletalMeshParameters;
    
public:
    UIgnitionCustomizeSkeletalMeshCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeSkeletalMeshParameters InCustomizeSkeletalMeshParameters);
    
};

