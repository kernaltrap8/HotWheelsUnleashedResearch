#include "IgnitionDialog.h"
#include "Templates/SubclassOf.h"

UIgnitionDialog::UIgnitionDialog() {
    this->DialogPriority = 0;
    this->DialogDataTable = NULL;
    this->bAutoCloseDialog = true;
    this->DialogLogicText = NULL;
    this->DialogButtonContainer = NULL;
    this->DialogLogicButton = NULL;
}

void UIgnitionDialog::SetDialogTextLocalized(bool LocalizeText) {
}

void UIgnitionDialog::SetDialogMessageArgument(const FString& ArgumentName, const FText& ArgumentValue) {
}

void UIgnitionDialog::SetDialogMessage_Implementation(const FText& Text) {
}

void UIgnitionDialog::OnDialogButtonClick_Implementation(UIgnitionButtonUserWidget* Button) {
}

bool UIgnitionDialog::IsInteractive_Implementation() {
    return false;
}

void UIgnitionDialog::InitDialog(UIgnitionTextBlock* InstancedLogicText, UPanelWidget* NewDialogButtonContainer, TSubclassOf<UIgnitionButtonUserWidget> IgnitionButtonUserWidget) {
}

FText UIgnitionDialog::GetButtonTextFromResponseType_Implementation(EIgnitionDialogResponse Response) {
    return FText::GetEmpty();
}

TArray<UIgnitionButtonUserWidget*> UIgnitionDialog::GetButtonList() {
    return TArray<UIgnitionButtonUserWidget*>();
}

UIgnitionDialog* UIgnitionDialog::CreateIgnitionDialog(APlayerController* OwningPlayer, int32 InDialogPriority, const FName& InDialogID, const FIgnitionDialogConfiguration& InDialogConfiguration, TSubclassOf<UIgnitionDialog> DialogClass) {
    return NULL;
}

void UIgnitionDialog::Close() {
}

void UIgnitionDialog::AddButton(EIgnitionDialogResponse ButtonResponse) {
}


