#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "Templates/SubclassOf.h"
#include "ProjectionController.generated.h"

class AActor;
class UProjectionPipeline;

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API AProjectionController : public AInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDrawDebugLayerPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UProjectionPipeline> ProjectionPipelineClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionPipeline* ProjectionPipeline;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Target;
    
public:
    AProjectionController(const FObjectInitializer& ObjectInitializer);

};

