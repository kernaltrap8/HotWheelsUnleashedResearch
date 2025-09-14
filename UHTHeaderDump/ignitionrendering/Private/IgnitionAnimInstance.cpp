#include "IgnitionAnimInstance.h"

UIgnitionAnimInstance::UIgnitionAnimInstance() {
    this->CurrentLOD = 0;
    this->bDumpVMStatus = false;
    this->CurrentQualityLevel = 0;
    this->CodeSegmentCapacity = 65536;
    this->StackSegmentCapacity = 1024;
}

void UIgnitionAnimInstance::LoadScripts(const TArray<FIgnitionAnimVoidExpression>& Scripts, FName ScriptName, int32 MaxLOD) {
}

void UIgnitionAnimInstance::LoadScript(FIgnitionAnimVoidExpression Script, FName ScriptName, int32 MaxLOD) {
}

void UIgnitionAnimInstance::BlueprintChangeVariables_Implementation() {
}


