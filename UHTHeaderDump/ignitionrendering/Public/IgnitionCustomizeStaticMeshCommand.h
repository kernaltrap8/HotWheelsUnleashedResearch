#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionCustomizeMeshCommand.h"
#include "IgnitionCustomizeStaticMeshParameters.h"
#include "IgnitionCustomizeStaticMeshCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCustomizeStaticMeshCommand : public UIgnitionCustomizeMeshCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizeStaticMeshParameters CustomizeStaticMeshParameters;
    
public:
    UIgnitionCustomizeStaticMeshCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeStaticMeshParameters InCustomizeStaticMeshParameters);
    
};

