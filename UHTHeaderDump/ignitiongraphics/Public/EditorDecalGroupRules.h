#pragma once
#include "CoreMinimal.h"
#include "EditorDecalsTransformationRules.h"
#include "EditorDecalGroupRules.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGRAPHICS_API FEditorDecalGroupRules {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEditorDecalsTransformationRules DecalsTransformationRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLink;
    
    FEditorDecalGroupRules();
};

