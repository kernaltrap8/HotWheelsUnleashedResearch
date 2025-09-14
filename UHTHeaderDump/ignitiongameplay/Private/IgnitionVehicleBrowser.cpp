#include "IgnitionVehicleBrowser.h"

UIgnitionVehicleBrowser::UIgnitionVehicleBrowser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LowerPreLoading = 0;
    this->HigherPreLoading = 0;
    this->CurrentIndex = 0;
    this->PreLoading = false;
    this->DataTable = NULL;
    this->UseFastAssets = false;
    this->TexturesPreLoading = false;
    this->TexturesDataTable = NULL;
}

void UIgnitionVehicleBrowser::UpdateByKey(FName Key) {
}

void UIgnitionVehicleBrowser::UpdateByIndex(int32 Index) {
}

void UIgnitionVehicleBrowser::SetKeys(TArray<FName> Keys, int32 UpdateIndex) {
}

bool UIgnitionVehicleBrowser::IsValidKey(FName Key) {
    return false;
}

TArray<FName> UIgnitionVehicleBrowser::GetKeys() {
    return TArray<FName>();
}

TSoftClassPtr<AIgnitionVehiclePawn> UIgnitionVehicleBrowser::GetClass(FName Key) {
    return NULL;
}


