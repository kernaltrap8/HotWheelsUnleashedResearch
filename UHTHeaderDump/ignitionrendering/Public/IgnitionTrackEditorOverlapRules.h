#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionTrackEditorOverlapRule.h"
#include "IgnitionTrackEditorOverlapRules.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionTrackEditorOverlapRules : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OverlapTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ControlPointTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTrackEditorOverlapRule> Rules;
    
public:
    AIgnitionTrackEditorOverlapRules(const FObjectInitializer& ObjectInitializer);

};

