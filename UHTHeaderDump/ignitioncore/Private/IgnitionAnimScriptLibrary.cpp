#include "IgnitionAnimScriptLibrary.h"

UIgnitionAnimScriptLibrary::UIgnitionAnimScriptLibrary() {
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::StoreVector(FVector& Vector, const FIgnitionAnimVectorExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::StoreRotator(FRotator& Rotator, const FIgnitionAnimRotatorExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::StoreInteger(int32& Integer, const FIgnitionAnimIntegerExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::StoreFloat(float& Float, const FIgnitionAnimFloatExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::StoreBoolean(bool& Boolean, const FIgnitionAnimFloatExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::SmoothVector_Interpolate(const FIgnitionAnimVectorExpression& Vector, float Speed) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::SmoothVector_Constant(const FIgnitionAnimVectorExpression& Vector, float Speed) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::SmoothRotator_Interpolate(const FIgnitionAnimRotatorExpression& Rotator, float Speed) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::SmoothRotator_Constant(const FIgnitionAnimRotatorExpression& Rotator, float Speed) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::SmoothFloat_Interpolate(const FIgnitionAnimFloatExpression& Float, float Speed) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::SmoothFloat_Constant(const FIgnitionAnimFloatExpression& Float, float Speed) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::RemapFloat_Curve(const FIgnitionAnimFloatExpression& Value, UCurveFloat* Curve) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::MakeVector(const FIgnitionAnimFloatExpression& X, const FIgnitionAnimFloatExpression& Y, const FIgnitionAnimFloatExpression& Z) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::MakeRotator(const FIgnitionAnimFloatExpression& Roll, const FIgnitionAnimFloatExpression& Pitch, const FIgnitionAnimFloatExpression& Yaw) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LookAtTest(const FIgnitionAnimVectorExpression& DirectionToTest, const FIgnitionAnimVectorExpression& LookAtDirection, float Threshold) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadVectorZ(FVector& Vector) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadVectorY(FVector& Vector) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadVectorX(FVector& Vector) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::LoadVectorImmediate(FVector Vector) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::LoadVector(FVector& Vector) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadRotatorZ(FRotator& Rotator) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadRotatorY(FRotator& Rotator) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadRotatorX(FRotator& Rotator) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::LoadRotatorImmediate(FRotator Rotator) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::LoadRotator(FRotator& Rotator) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimIntegerExpression UIgnitionAnimScriptLibrary::LoadInteger(int32& Integer) {
    return FIgnitionAnimIntegerExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadFloatImmediate(float Float) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadFloat(float& Float) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LoadBoolean(bool& Boolean) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::LerpVector(const FIgnitionAnimVectorExpression& A, const FIgnitionAnimVectorExpression& B, const FIgnitionAnimFloatExpression& Alpha) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::LerpRotator(const FIgnitionAnimRotatorExpression& A, const FIgnitionAnimRotatorExpression& B, const FIgnitionAnimFloatExpression& Alpha) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::LerpFloat(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B, const FIgnitionAnimFloatExpression& Alpha) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::Length(const FIgnitionAnimVectorExpression& A) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimVectorExpression UIgnitionAnimScriptLibrary::FlashbackVector(const FIgnitionAnimVectorExpression& Value, float Time) {
    return FIgnitionAnimVectorExpression{};
}

FIgnitionAnimRotatorExpression UIgnitionAnimScriptLibrary::FlashbackRotator(const FIgnitionAnimRotatorExpression& Value, float Time) {
    return FIgnitionAnimRotatorExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::FlashbackFloat(const FIgnitionAnimFloatExpression& Value, float Time) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::Distance(const FIgnitionAnimVectorExpression& A, const FIgnitionAnimVectorExpression& B) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::DecayFloat(const FIgnitionAnimFloatExpression& Float, float Speed) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::ConsumeVector(const FIgnitionAnimVectorExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::ConsumeRotator(const FIgnitionAnimRotatorExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::ConsumeInteger(const FIgnitionAnimIntegerExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptLibrary::ConsumeFloat(const FIgnitionAnimFloatExpression& Value) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptLibrary::AbsFloat(const FIgnitionAnimFloatExpression& Value) {
    return FIgnitionAnimFloatExpression{};
}


