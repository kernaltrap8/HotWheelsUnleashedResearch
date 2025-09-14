#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionAnimFloatExpression.h"
#include "IgnitionAnimFuzzyExpression.h"
#include "IgnitionAnimFuzzyFloatRuleExpression.h"
#include "IgnitionAnimFuzzyIntegerRuleExpression.h"
#include "IgnitionAnimFuzzyRotatorRuleExpression.h"
#include "IgnitionAnimFuzzyVectorRuleExpression.h"
#include "IgnitionAnimIntegerExpression.h"
#include "IgnitionAnimRotatorExpression.h"
#include "IgnitionAnimVectorExpression.h"
#include "IgnitionAnimScriptFuzzyLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionAnimScriptFuzzyLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimScriptFuzzyLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LogicalSum(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LogicalSelect(const FIgnitionAnimFuzzyExpression& InTrue, const FIgnitionAnimFuzzyExpression& InFalse, const FIgnitionAnimFuzzyExpression& InSelect);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LogicalProduct(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LogicalNot(const FIgnitionAnimFuzzyExpression& A);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LogicalMin(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LogicalMax(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LoadFuzzyImmediate(float Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LoadFuzzy_Boolean(UPARAM(Ref) bool& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LoadFuzzy(UPARAM(Ref) float& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression FuzzifyTrapezoid(const FIgnitionAnimFloatExpression& Value, float LowUp, float HighUp, float HighDown, float LowDown);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression FuzzifyStepUp(const FIgnitionAnimFloatExpression& Value, float Threshold);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression FuzzifyStepDown(const FIgnitionAnimFloatExpression& Value, float Threshold);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression FuzzifyRamp(const FIgnitionAnimFloatExpression& Value, float Low, float High);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression FuzzifyLinear(const FIgnitionAnimFloatExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression DefuzzifyVectorEx(const TArray<FIgnitionAnimFuzzyVectorRuleExpression>& Rules, const FIgnitionAnimVectorExpression& Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression DefuzzifyVector(const TArray<FIgnitionAnimFuzzyVectorRuleExpression>& Rules, FVector Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression DefuzzifyRotatorEx(const TArray<FIgnitionAnimFuzzyRotatorRuleExpression>& Rules, const FIgnitionAnimRotatorExpression& Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression DefuzzifyRotator(const TArray<FIgnitionAnimFuzzyRotatorRuleExpression>& Rules, FRotator Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimIntegerExpression DefuzzifyIntegerEx(const TArray<FIgnitionAnimFuzzyIntegerRuleExpression>& Rules, const FIgnitionAnimIntegerExpression& Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression DefuzzifyFloatEx(const TArray<FIgnitionAnimFuzzyFloatRuleExpression>& Rules, const FIgnitionAnimFloatExpression& Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression DefuzzifyFloat(const TArray<FIgnitionAnimFuzzyFloatRuleExpression>& Rules, float Default);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyVectorRuleExpression DefineVectorRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimVectorExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyVectorRuleExpression DefineVectorRule(const FIgnitionAnimFuzzyExpression& Condition, FVector Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyRotatorRuleExpression DefineRotatorRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimRotatorExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyRotatorRuleExpression DefineRotatorRule(const FIgnitionAnimFuzzyExpression& Condition, FRotator Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyIntegerRuleExpression DefineIntegerRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimIntegerExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyFloatRuleExpression DefineFloatRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimFloatExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyFloatRuleExpression DefineFloatRule(const FIgnitionAnimFuzzyExpression& Condition, float Target);
    
};

