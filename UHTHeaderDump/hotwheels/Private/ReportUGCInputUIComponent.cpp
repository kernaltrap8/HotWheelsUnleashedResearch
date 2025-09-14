#include "ReportUGCInputUIComponent.h"

UReportUGCInputUIComponent::UReportUGCInputUIComponent() {
    this->PlayerProfileSelectionType = TEXT("Default");
    this->OwnerStateProfileOptionsBehaviour = NULL;
    this->RemoteDataManager = NULL;
}

void UReportUGCInputUIComponent::OnReportUGCEnded(int32 Response, const FString& FileId) {
}


