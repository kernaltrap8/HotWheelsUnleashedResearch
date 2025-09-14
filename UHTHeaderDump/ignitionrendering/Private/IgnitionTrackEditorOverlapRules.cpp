#include "IgnitionTrackEditorOverlapRules.h"

AIgnitionTrackEditorOverlapRules::AIgnitionTrackEditorOverlapRules(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OverlapTag = TEXT("TRED_Overlap");
    this->ControlPointTag = TEXT("TRED_ControlPoint");
}


