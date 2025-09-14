#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimFuzzyExpression -FallbackName=IgnitionAnimFuzzyExpression
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimVoidExpression -FallbackName=IgnitionAnimVoidExpression
#include "IgnitionAnimTraceData.h"
#include "IgnitionAnimTraceExpression.h"
#include "IgnitionAnimTraceLibrary.generated.h"

class USkeletalMeshComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAnimTraceLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimTraceLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimTraceExpression TraceGround(const FIgnitionAnimFuzzyExpression& Condition, USkeletalMeshComponent* Subject, FName BoneName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimTraceExpression TraceDirectional(const FIgnitionAnimFuzzyExpression& Condition, USkeletalMeshComponent* Subject, FName StartBoneName, FName EndBoneName, float Radius);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreTrace(UPARAM(Ref) FIgnitionAnimTraceData& Trace, const FIgnitionAnimTraceExpression& Value);
    
};

