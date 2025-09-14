#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ProjectionEditorCheckModifyLocalProjectFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorCheckModifyLocalProjectFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedNewTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedLoadTransition;
    
public:
    UProjectionEditorCheckModifyLocalProjectFsmState();

};

