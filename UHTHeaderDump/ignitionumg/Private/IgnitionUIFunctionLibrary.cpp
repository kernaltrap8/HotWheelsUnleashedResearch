#include "IgnitionUIFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UIgnitionUIFunctionLibrary::UIgnitionUIFunctionLibrary() {
}

void UIgnitionUIFunctionLibrary::ShowOverlay(const UObject* WorldContextObject, const FName LayerName, UIgnitionOverlay* NewOverlay, const uint8 PlayerIndex, EScreenViewType ViewType) {
}

bool UIgnitionUIFunctionLibrary::ShowGameDialog(const UObject* WorldContextObject, UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType) {
    return false;
}

bool UIgnitionUIFunctionLibrary::ShowErrorDialog(const UObject* WorldContextObject, UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType) {
    return false;
}

bool UIgnitionUIFunctionLibrary::ShowDialog(const UObject* WorldContextObject, const FName LayerName, UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType) {
    return false;
}

void UIgnitionUIFunctionLibrary::ShowBackground(const UObject* WorldContextObject, const FName LayerName, UIgnitionBackground* NewBackground, const uint8 PlayerIndex, EScreenViewType ViewType) {
}

UIgnitionPage* UIgnitionUIFunctionLibrary::SelectPage(const UObject* WorldContextObject, TSubclassOf<UIgnitionPage> NewPage, const uint8 PlayerIndex, EScreenViewType ViewType) {
    return NULL;
}

void UIgnitionUIFunctionLibrary::HideOverlays(const UObject* WorldContextObject, const uint8 PlayerIndex) {
}

void UIgnitionUIFunctionLibrary::HideOverlay(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex) {
}

bool UIgnitionUIFunctionLibrary::HideGameDialog(const UObject* WorldContextObject, const uint8 PlayerIndex) {
    return false;
}

bool UIgnitionUIFunctionLibrary::HideErrorDialog(const UObject* WorldContextObject, const uint8 PlayerIndex) {
    return false;
}

bool UIgnitionUIFunctionLibrary::HideDialog(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex) {
    return false;
}

void UIgnitionUIFunctionLibrary::HideBackground(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex) {
}

bool UIgnitionUIFunctionLibrary::HasOpenedDialog(const UObject* WorldContextObject, const uint8 PlayerIndex) {
    return false;
}

UIgnitionWidget* UIgnitionUIFunctionLibrary::GetLayerContent(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex) {
    return NULL;
}

UIgnitionPage* UIgnitionUIFunctionLibrary::GetCurrentPage(const UObject* WorldContextObject, const uint8 PlayerIndex) {
    return NULL;
}

void UIgnitionUIFunctionLibrary::ClearPage(const UObject* WorldContextObject, const uint8 PlayerIndex) {
}

void UIgnitionUIFunctionLibrary::AddAsCurrentPage(const UObject* WorldContextObject, UIgnitionPage* Page) {
}


