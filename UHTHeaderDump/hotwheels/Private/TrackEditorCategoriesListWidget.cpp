#include "TrackEditorCategoriesListWidget.h"

UTrackEditorCategoriesListWidget::UTrackEditorCategoriesListWidget() {
    this->CategoriesSelectionAction = TEXT("CategoriesListSelection");
    this->CategoriesPrevParameter = TEXT("CategoriesPrev");
    this->CategoriesNextParameter = TEXT("CategoriesNext");
    this->UpCategoriesSelectionInputAction = TEXT("TrackEditorNextPart");
    this->DownCategoriesSelectionInputAction = TEXT("TrackEditorPrevPart");
}



void UTrackEditorCategoriesListWidget::OnCategoryPrev() {
}

void UTrackEditorCategoriesListWidget::OnCategoryNext() {
}



