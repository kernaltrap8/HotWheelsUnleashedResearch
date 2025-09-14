#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ETrackEditorCompetitionMode.h"
#include "ClientCompetitionTrackEditorModeFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientCompetitionTrackEditorModeFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorCompetitionMode Mode;
    
public:
    UClientCompetitionTrackEditorModeFsmState();

};

