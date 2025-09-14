#include "TabButtonUserWidget.h"
#include "Templates/SubclassOf.h"

UTabButtonUserWidget::UTabButtonUserWidget() {
    this->ValueDecorationFiller = NULL;
    this->Model = NULL;
}

void UTabButtonUserWidget::Unselect_Implementation() {
}

void UTabButtonUserWidget::SetValue_Implementation(const FName& Value) {
}

void UTabButtonUserWidget::SetDataModel_Implementation(UItemModel* InDataModel) {
}

void UTabButtonUserWidget::Select_Implementation() {
}

void UTabButtonUserWidget::OnDataModelRefreshed_Implementation() {
}

FName UTabButtonUserWidget::GetValue_Implementation() const {
    return NAME_None;
}

UItemModel* UTabButtonUserWidget::GetDataModel_Implementation() const {
    return NULL;
}

void UTabButtonUserWidget::CreateFiller_Implementation(TSubclassOf<UGenericWidgetFiller> ValueDecorationFillerClass) {
}


