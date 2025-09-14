#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimInstance -FallbackName=AnimInstance
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimVoidExpression -FallbackName=IgnitionAnimVoidExpression
#include "IgnitionAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class IGNITIONRENDERING_API UIgnitionAnimInstance : public UAnimInstance {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 CurrentLOD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bDumpVMStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 CurrentQualityLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CodeSegmentCapacity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 StackSegmentCapacity;
    
public:
    UIgnitionAnimInstance();

    UFUNCTION(BlueprintCallable)
    void LoadScripts(const TArray<FIgnitionAnimVoidExpression>& Scripts, FName ScriptName, int32 MaxLOD);
    
    UFUNCTION(BlueprintCallable)
    void LoadScript(FIgnitionAnimVoidExpression Script, FName ScriptName, int32 MaxLOD);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BlueprintChangeVariables();
    
};

