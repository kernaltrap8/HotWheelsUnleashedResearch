#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=ProjectionDescriptor -FallbackName=ProjectionDescriptor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=SubmitPass -FallbackName=SubmitPass
#include "GameBaseSubmitPass.generated.h"

class AActor;
class AGameProjectionController;
class AProjectionEditor;
class AProjectionRenderingActor;
class AProjectionRulesManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameBaseSubmitPass : public USubmitPass {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionRulesManager* ProjectionRulesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameProjectionController* ProjectionController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionRenderingActor* ProjectionRenderingActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionEditor* ProjectionEditor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FProjectionDescriptor ProjectionDescriptor;
    
public:
    UGameBaseSubmitPass();

};

