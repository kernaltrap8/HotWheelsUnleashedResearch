#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionAnimFloatExpression.h"
#include "IgnitionAnimIntegerExpression.h"
#include "IgnitionAnimRotatorExpression.h"
#include "IgnitionAnimVectorExpression.h"
#include "IgnitionAnimVoidExpression.h"
#include "IgnitionAnimScriptLibrary.generated.h"

class UCurveFloat;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionAnimScriptLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimScriptLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreVector(UPARAM(Ref) FVector& Vector, const FIgnitionAnimVectorExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreRotator(UPARAM(Ref) FRotator& Rotator, const FIgnitionAnimRotatorExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreInteger(UPARAM(Ref) int32& Integer, const FIgnitionAnimIntegerExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreFloat(UPARAM(Ref) float& Float, const FIgnitionAnimFloatExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreBoolean(UPARAM(Ref) bool& Boolean, const FIgnitionAnimFloatExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression SmoothVector_Interpolate(const FIgnitionAnimVectorExpression& Vector, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression SmoothVector_Constant(const FIgnitionAnimVectorExpression& Vector, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression SmoothRotator_Interpolate(const FIgnitionAnimRotatorExpression& Rotator, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression SmoothRotator_Constant(const FIgnitionAnimRotatorExpression& Rotator, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression SmoothFloat_Interpolate(const FIgnitionAnimFloatExpression& Float, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression SmoothFloat_Constant(const FIgnitionAnimFloatExpression& Float, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression RemapFloat_Curve(const FIgnitionAnimFloatExpression& Value, UCurveFloat* Curve);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression MakeVector(const FIgnitionAnimFloatExpression& X, const FIgnitionAnimFloatExpression& Y, const FIgnitionAnimFloatExpression& Z);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression MakeRotator(const FIgnitionAnimFloatExpression& Roll, const FIgnitionAnimFloatExpression& Pitch, const FIgnitionAnimFloatExpression& Yaw);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LookAtTest(const FIgnitionAnimVectorExpression& DirectionToTest, const FIgnitionAnimVectorExpression& LookAtDirection, float Threshold);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadVectorZ(UPARAM(Ref) FVector& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadVectorY(UPARAM(Ref) FVector& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadVectorX(UPARAM(Ref) FVector& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression LoadVectorImmediate(FVector Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression LoadVector(UPARAM(Ref) FVector& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadRotatorZ(UPARAM(Ref) FRotator& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadRotatorY(UPARAM(Ref) FRotator& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadRotatorX(UPARAM(Ref) FRotator& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression LoadRotatorImmediate(FRotator Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression LoadRotator(UPARAM(Ref) FRotator& Rotator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimIntegerExpression LoadInteger(UPARAM(Ref) int32& Integer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadFloatImmediate(float Float);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadFloat(UPARAM(Ref) float& Float);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LoadBoolean(UPARAM(Ref) bool& Boolean);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression LerpVector(const FIgnitionAnimVectorExpression& A, const FIgnitionAnimVectorExpression& B, const FIgnitionAnimFloatExpression& Alpha);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression LerpRotator(const FIgnitionAnimRotatorExpression& A, const FIgnitionAnimRotatorExpression& B, const FIgnitionAnimFloatExpression& Alpha);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression LerpFloat(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B, const FIgnitionAnimFloatExpression& Alpha);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression Length(const FIgnitionAnimVectorExpression& A);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVectorExpression FlashbackVector(const FIgnitionAnimVectorExpression& Value, float Time);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimRotatorExpression FlashbackRotator(const FIgnitionAnimRotatorExpression& Value, float Time);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression FlashbackFloat(const FIgnitionAnimFloatExpression& Value, float Time);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression Distance(const FIgnitionAnimVectorExpression& A, const FIgnitionAnimVectorExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression DecayFloat(const FIgnitionAnimFloatExpression& Float, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression ConsumeVector(const FIgnitionAnimVectorExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression ConsumeRotator(const FIgnitionAnimRotatorExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression ConsumeInteger(const FIgnitionAnimIntegerExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression ConsumeFloat(const FIgnitionAnimFloatExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFloatExpression AbsFloat(const FIgnitionAnimFloatExpression& Value);
    
};

