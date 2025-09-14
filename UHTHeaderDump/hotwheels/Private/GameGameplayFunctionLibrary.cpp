#include "GameGameplayFunctionLibrary.h"

UGameGameplayFunctionLibrary::UGameGameplayFunctionLibrary() {
}

bool UGameGameplayFunctionLibrary::IsTimedCompetition(const UObject* WorldContextObject) {
    return false;
}

bool UGameGameplayFunctionLibrary::IsInSplitScreen(const UObject* WorldContextObject) {
    return false;
}

APlayerController* UGameGameplayFunctionLibrary::GetSplitScreenSecondPlayerController(const UObject* WorldContextObject) {
    return NULL;
}

APlayerController* UGameGameplayFunctionLibrary::GetPrimaryPlayerController(const UObject* WorldContextObject) {
    return NULL;
}

int32 UGameGameplayFunctionLibrary::GetEndRaceCompetitorsNumber(const UObject* WorldContextObject) {
    return 0;
}


