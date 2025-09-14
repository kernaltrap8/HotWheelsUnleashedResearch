#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "Templates/SubclassOf.h"
#include "ConditionalFlowStateBehavior.generated.h"

class UConditionalFlowStateBehavior;
class UFsmStateFlowCondition;
class UIgnitionFsmState;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UConditionalFlowStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFsmStateFlowCondition* Condition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionFsmStateBehavior*> TrueConditionalBehaviors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionFsmStateBehavior*> FalseConditionalBehaviors;
    
public:
    UConditionalFlowStateBehavior();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetStateBehaviorsByType(TSubclassOf<UIgnitionFsmStateBehavior> Class, TArray<UIgnitionFsmStateBehavior*>& OutBehaviors) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionFsmStateBehavior* GetStateBehaviorByType(TSubclassOf<UIgnitionFsmStateBehavior> Class) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UFsmStateFlowCondition* GetFlowCondition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UConditionalFlowStateBehavior* GetConditionalStateBehaviorByCondition(const UIgnitionFsmState* FsmState, TSubclassOf<UFsmStateFlowCondition> Class);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ConditionValue() const;
    
};

