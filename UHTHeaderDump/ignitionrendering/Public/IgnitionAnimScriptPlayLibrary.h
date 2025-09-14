#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimFloatExpression -FallbackName=IgnitionAnimFloatExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimFuzzyExpression -FallbackName=IgnitionAnimFuzzyExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimVoidExpression -FallbackName=IgnitionAnimVoidExpression
#include "EIgnitionPlayAnimationMode.h"
#include "IgnitionAnimScriptPlayLibrary.generated.h"

class UAnimSequenceBase;
class UCurveFloat;
class USkeletalMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionAnimScriptPlayLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimScriptPlayLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression TimelineFloat(UCurveFloat* Curve, const FIgnitionAnimFloatExpression& Play, const FIgnitionAnimFuzzyExpression& ResetCondition, const FIgnitionAnimFloatExpression& ResetTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression PlayRandomAnimationEx(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, TArray<UAnimSequenceBase*> Animations, EIgnitionPlayAnimationMode PlayMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression PlayRandomAnimation(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, TArray<UAnimSequenceBase*> Animations, bool bLooping);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression PlayAnimationEx(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, UAnimSequenceBase* Animation, EIgnitionPlayAnimationMode PlayMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression PlayAnimation(USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, UAnimSequenceBase* Animation, bool bLooping);
    
};

