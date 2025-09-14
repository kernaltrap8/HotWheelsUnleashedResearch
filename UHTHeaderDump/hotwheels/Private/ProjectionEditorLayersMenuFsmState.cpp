#include "ProjectionEditorLayersMenuFsmState.h"

UProjectionEditorLayersMenuFsmState::UProjectionEditorLayersMenuFsmState() {
    this->PageClass = NULL;
    this->DialogClass = NULL;
    this->RestoreDialogId = TEXT("DIALOG_EDITOR-EXIT-CONFIRM");
    this->DeleteLayerDialogId = TEXT("DIALOG_EDITOR-DELETE-LAYER");
    this->AreaConfig = NULL;
    this->CameraMovementThreshold = 0.00f;
    this->bDisableInputWaitingForCameraMovement = false;
    this->BackButtonId = TEXT("LiveryEditor_Back");
    this->SelectStickerMaterialButton = TEXT("LiveryEditor_Select");
    this->SelectAreaMaterialButton = TEXT("LiveryEditor_Select");
    this->ExitButtonId = TEXT("LiveryEditor_Exit");
    this->SaveButtonID = TEXT("LiveryEditor_Save");
    this->BkgColourButtonId = TEXT("LiveryEditor_BkgColour");
    this->CancelButtonId = TEXT("LiveryEditor_Cancel");
    this->PasteModeButtonId = TEXT("LiveryEditor_PasteMode");
    this->CutButtonId = TEXT("LiveryEditor_Cut");
    this->CopyButtonId = TEXT("LiveryEditor_Copy");
    this->PasteButtonId = TEXT("LiveryEditor_Paste");
    this->DeleteButtonID = TEXT("LiveryEditor_Delete");
    this->LinkButtonId = TEXT("LiveryEditor_Link");
    this->UnlinkButtonId = TEXT("LiveryEditor_Unlink");
    this->OpButtonId = TEXT("LiveryEditor_LayerOp");
    this->ScrollListButtonId = TEXT("LiveryEditor_ScrollList");
    this->ContextButtonMirror = TEXT("Mirror");
    this->ContextButtonCut = TEXT("Cut");
    this->ContextButtonCopy = TEXT("Copy");
    this->ContextButtonPaste = TEXT("Paste");
    this->ContextButtonAddLayerUp = TEXT("AddLayerUp");
    this->ContextButtonAddLayerDown = TEXT("AddLayerDown");
    this->ContextButtonGroup = TEXT("Group");
    this->ContextButtonUngroup = TEXT("UnGroup");
    this->ContextButtonSaveAsSet = TEXT("SaveAsSet");
    this->ContextButtonChangeColour = TEXT("ChangeColour");
    this->NoMaterialButtonId = TEXT("NoMaterial");
    this->DisabledStickerMaterialButtonIds.AddDefaulted(2);
    this->ActionAddLayer = TEXT("AddLayer");
    this->ActionLiveryLevelOptions = TEXT("LiveryLevelOptions");
    this->ActionShowStickerMaterial = TEXT("ShowStickerMaterial");
    this->ActionShowAreaMaterial = TEXT("ShowAreaMaterial");
    this->ActionStickerMaterial = TEXT("StickerMaterial");
    this->ActionAreaMaterial = TEXT("AreaMaterial");
    this->ActionFocusStickerMaterial = TEXT("FocusStickerMaterial");
    this->ActionFocusAreaMaterial = TEXT("FocusAreaMaterial");
    this->ActionPaintProject = TEXT("PaintProject");
    this->ActionPlanarProjection = TEXT("PlanarProjection");
    this->ActionSphericalProjection = TEXT("SphericalProjection");
    this->ActionReplaceShape = TEXT("ReplaceShape");
    this->ActionChangeColour = TEXT("ChangeColour");
    this->ActionTransform = TEXT("Transform");
    this->ActionMirror = TEXT("Mirror");
    this->ActionCut = TEXT("Cut");
    this->ActionCopy = TEXT("Copy");
    this->ActionPaste = TEXT("Paste");
    this->ActionAddLayerUp = TEXT("AddLayerUp");
    this->ActionAddLayerDown = TEXT("AddLayerDown");
    this->ActionDelete = TEXT("Delete");
    this->ActionGroup = TEXT("Group");
    this->ActionUngroup = TEXT("Ungroup");
    this->ActionSaveAsSet = TEXT("SaveAsSet");
    this->ProceedTransition = TEXT("Proceed");
    this->AddLayersTransition = TEXT("AddLayers");
    this->AddLayersSkipViewTransition = TEXT("AddLayersSkipView");
    this->PaintProjectTransition = TEXT("PaintProject");
    this->ReplaceShapeTransition = TEXT("ReplaceShape");
    this->ChangeColourTransition = TEXT("ChangeColour");
    this->TransformTransition = TEXT("Transform");
    this->BackTransition = TEXT("Back");
    this->SaveTransition = TEXT("Save");
    this->AreaToEdit = EProjectionEditorAreaToEdit::CHASSIS;
    this->MenuSceneManager = NULL;
    this->Page = NULL;
    this->UIPlayerController = NULL;
    this->ProjectionEditorFsmHelper = NULL;
    this->ProjectionEditorCamera = NULL;
    this->PlaneEditorCamera = NULL;
    this->ProjectionManager = NULL;
}

void UProjectionEditorLayersMenuFsmState::OnItemFocused(FName InKey) {
}

void UProjectionEditorLayersMenuFsmState::HandleButtonInteraction(const FName& ButtonId) {
}


