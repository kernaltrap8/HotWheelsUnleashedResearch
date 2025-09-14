#include "IgnitionAnimTraceLibrary.h"

UIgnitionAnimTraceLibrary::UIgnitionAnimTraceLibrary() {
}

FIgnitionAnimTraceExpression UIgnitionAnimTraceLibrary::TraceGround(const FIgnitionAnimFuzzyExpression& Condition, USkeletalMeshComponent* Subject, FName BoneName) {
    return FIgnitionAnimTraceExpression{};
}

FIgnitionAnimTraceExpression UIgnitionAnimTraceLibrary::TraceDirectional(const FIgnitionAnimFuzzyExpression& Condition, USkeletalMeshComponent* Subject, FName StartBoneName, FName EndBoneName, float Radius) {
    return FIgnitionAnimTraceExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimTraceLibrary::StoreTrace(FIgnitionAnimTraceData& Trace, const FIgnitionAnimTraceExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}


