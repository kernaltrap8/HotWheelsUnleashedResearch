#include "ProjectionEditorLayerEditingFsmState.h"

UProjectionEditorLayerEditingFsmState::UProjectionEditorLayerEditingFsmState() {
    this->PageClass = NULL;
    this->PrintActionMinInterval = 0.25f;
    this->DepthDisplayValueMultiplier = 100.00f;
    this->OpacityDisplayValueMultiplier = 100.00f;
    this->DialogMaxNumLayersReached = TEXT("DIALOG_EDITOR-MAX-NUM-LAYERS-REACHED");
    this->BackButtonId = TEXT("LiveryEditor_Back");
    this->ConfirmButtonId = TEXT("LiveryEditor_Confirm");
    this->PrintButtonId = TEXT("LiveryEditor_Print");
    this->ChangeColorButtonId = TEXT("LiveryEditor_ChangeColor");
    this->ChangeShapeButtonId = TEXT("LiveryEditor_ChangeShape");
    this->ResetScaleShapeButtonId = TEXT("LiveryEditor_ResetScaleShape");
    this->ResetRotationShapeButtonId = TEXT("LiveryEditor_ResetRotationShape");
    this->ResetSkewShapeButtonId = TEXT("LiveryEditor_ResetSkewShape");
    this->FlipHorizontalShapeButtonId = TEXT("LiveryEditor_FlipHorizontalShape");
    this->FlipVerticalShapeButtonId = TEXT("LiveryEditor_FlipVerticalShape");
    this->CameraResetButtonId = TEXT("LiveryEditor_CameraReset");
    this->ScaleShapeButtonId = TEXT("LiveryEditor_ScaleShape");
    this->ScaleNotUniformShapeButtonId = TEXT("LiveryEditor_ScaleNotUniformShape");
    this->SkewShapeButtonId = TEXT("LiveryEditor_SkewShape");
    this->OpacityShapeButtonId = TEXT("LiveryEditor_OpacityShape");
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->ChangeColorTransition = TEXT("ChangeColor");
    this->ChangeShapeTransition = TEXT("ChangeShape");
    this->ActionAdvancedMode = TEXT("LiveryEditor_AdvancedMode");
    this->ActionFreeMode = TEXT("LiveryEditor_FreeMode");
    this->AxisLeftStickX = TEXT("LiveryEditor_LeftStickX");
    this->AxisLeftStickY = TEXT("LiveryEditor_LeftStickY");
    this->AxisRightStickX = TEXT("LiveryEditor_RightStickX");
    this->AxisRightStickY = TEXT("LiveryEditor_RightStickY");
    this->AxisTrigger = TEXT("LiveryEditor_Trigger");
    this->AxisDPadY = TEXT("LiveryEditor_DPadY");
    this->AxisDPadX = TEXT("LiveryEditor_DPadX");
    this->ProjectionManager = NULL;
    this->CameraEditor = NULL;
    this->PlayerController = NULL;
    this->Page = NULL;
    this->EditorFsmHelper = NULL;
}

void UProjectionEditorLayerEditingFsmState::OnNavBarButtonInteraction(const FName& ButtonId) {
}


