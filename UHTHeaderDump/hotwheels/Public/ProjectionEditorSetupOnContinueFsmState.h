#pragma once
#include "CoreMinimal.h"
#include "ProjectionEditorSetupFsmState.h"
#include "ProjectionEditorSetupOnContinueFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorSetupOnContinueFsmState : public UProjectionEditorSetupFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
public:
    UProjectionEditorSetupOnContinueFsmState();

};

