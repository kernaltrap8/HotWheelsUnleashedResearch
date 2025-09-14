#include "EditorsProjectManager.h"

UEditorsProjectManager::UEditorsProjectManager() {
}

EEditorProjectType UEditorsProjectManager::GetProjectType() {
    return EEditorProjectType::NoEditor;
}

UEditorsProjectManager* UEditorsProjectManager::Get() {
    return NULL;
}


