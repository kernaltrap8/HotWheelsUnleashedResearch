#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimFloatExpression -FallbackName=IgnitionAnimFloatExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimFuzzyExpression -FallbackName=IgnitionAnimFuzzyExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimIntegerExpression -FallbackName=IgnitionAnimIntegerExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimRotatorExpression -FallbackName=IgnitionAnimRotatorExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimVectorExpression -FallbackName=IgnitionAnimVectorExpression
#include "IgnitionAnimMathLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionAnimMathLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimMathLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression NotEqual(const FIgnitionAnimIntegerExpression& A, const FIgnitionAnimIntegerExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression NegateVector(const FIgnitionAnimVectorExpression& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression NegateRotator(const FIgnitionAnimRotatorExpression& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression NegateFloat(const FIgnitionAnimFloatExpression& Float);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression MulVector(FIgnitionAnimVectorExpression A, FIgnitionAnimVectorExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression MulRotator(FIgnitionAnimRotatorExpression A, FIgnitionAnimRotatorExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression MulFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression MinFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression MaxFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression LessOrEqual(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression Less(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression LatchVector(FIgnitionAnimVectorExpression Value, FIgnitionAnimFuzzyExpression Condition);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression LatchRotator(FIgnitionAnimRotatorExpression Value, FIgnitionAnimFuzzyExpression Condition);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LatchFloat(FIgnitionAnimFloatExpression Value, FIgnitionAnimFuzzyExpression Condition);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression InvertVector(const FIgnitionAnimVectorExpression& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression InvertRotator(const FIgnitionAnimRotatorExpression& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression InvertFloat(const FIgnitionAnimFloatExpression& Float);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression IntToFloat(const FIgnitionAnimIntegerExpression& Integer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression GreaterOrEqual(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression Greater(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimIntegerExpression FloatToInt(const FIgnitionAnimFloatExpression& Float);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression Equal(const FIgnitionAnimIntegerExpression& A, const FIgnitionAnimIntegerExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression DerivativeVector(const FIgnitionAnimVectorExpression& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression DerivativeRotator(const FIgnitionAnimRotatorExpression& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression DerivativeFloat(const FIgnitionAnimFloatExpression& Float);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression AddVector(FIgnitionAnimVectorExpression A, FIgnitionAnimVectorExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression AddRotator(FIgnitionAnimRotatorExpression A, FIgnitionAnimRotatorExpression B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression AddFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    
};

