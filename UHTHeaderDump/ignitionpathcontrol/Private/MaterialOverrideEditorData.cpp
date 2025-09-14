#include "MaterialOverrideEditorData.h"

FMaterialOverrideEditorData::FMaterialOverrideEditorData() {
    this->bOverrideMaterials = false;
    this->EditMaterial = NULL;
    this->SelectedMaterial = NULL;
    this->InvisibleSelectedMaterial = NULL;
    this->OverlappedMaterial = NULL;
    this->NoSnappedMaterial = NULL;
    this->SpecialSelectedMaterial = NULL;
    this->SpecialOverlappedMaterial = NULL;
    this->WallOverlappedMaterial = NULL;
    this->MaterialParameterCollection = NULL;
}

