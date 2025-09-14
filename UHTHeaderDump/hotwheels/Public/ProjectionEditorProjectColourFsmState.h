#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ProjectionEditorProjectColourFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorProjectColourFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
public:
    UProjectionEditorProjectColourFsmState();

};

