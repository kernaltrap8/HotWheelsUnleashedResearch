#include "IgnitionAnimScriptPlayLibrary.h"

UIgnitionAnimScriptPlayLibrary::UIgnitionAnimScriptPlayLibrary() {
}

FIgnitionAnimFloatExpression UIgnitionAnimScriptPlayLibrary::TimelineFloat(UCurveFloat* Curve, const FIgnitionAnimFloatExpression& Play, const FIgnitionAnimFuzzyExpression& ResetCondition, const FIgnitionAnimFloatExpression& ResetTime) {
    return FIgnitionAnimFloatExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptPlayLibrary::PlayRandomAnimationEx(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, TArray<UAnimSequenceBase*> Animations, EIgnitionPlayAnimationMode PlayMode) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptPlayLibrary::PlayRandomAnimation(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, TArray<UAnimSequenceBase*> Animations, bool bLooping) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptPlayLibrary::PlayAnimationEx(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, UAnimSequenceBase* Animation, EIgnitionPlayAnimationMode PlayMode) {
    return FIgnitionAnimVoidExpression{};
}

FIgnitionAnimVoidExpression UIgnitionAnimScriptPlayLibrary::PlayAnimation(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, UAnimSequenceBase* Animation, bool bLooping) {
    return FIgnitionAnimVoidExpression{};
}


