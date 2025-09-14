#include "IgnitionAnimScripNameLibrary.h"

UIgnitionAnimScripNameLibrary::UIgnitionAnimScripNameLibrary() {
}

FIgnitionAnimVoidExpression UIgnitionAnimScripNameLibrary::StoreName(FName& Name, const FIgnitionAnimNameExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimFuzzyExpression UIgnitionAnimScripNameLibrary::NotEquals(const FIgnitionAnimNameExpression& A, const FIgnitionAnimNameExpression& B) {
    return FIgnitionAnimFuzzyExpression{};
}

FIgnitionAnimNameExpression UIgnitionAnimScripNameLibrary::LoadNameImmediate(FName Name) {
    return FIgnitionAnimNameExpression{};
}

FIgnitionAnimNameExpression UIgnitionAnimScripNameLibrary::LoadName(FName& Name) {
    return FIgnitionAnimNameExpression{};
}

FIgnitionAnimFuzzyExpression UIgnitionAnimScripNameLibrary::Equals(const FIgnitionAnimNameExpression& A, const FIgnitionAnimNameExpression& B) {
    return FIgnitionAnimFuzzyExpression{};
}


