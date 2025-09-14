#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "EHardwareType.h"
#include "EditorConfiguration.h"
#include "EditorGraphicsDescriptor.h"
#include "EditorOptimizationDescriptor.h"
#include "ProjectionGeneralRules.generated.h"

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API UProjectionGeneralRules : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEditorConfiguration EditorConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEditorGraphicsDescriptor EditorGraphicsDescriptor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EHardwareType, FEditorOptimizationDescriptor> EditorOptimizationsForHardware;
    
    UProjectionGeneralRules();

};

