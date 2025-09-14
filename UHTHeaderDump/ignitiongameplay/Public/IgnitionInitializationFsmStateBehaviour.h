#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=OnInitializationCompletedDelegate__DelegateSignature -FallbackName=OnInitializationCompletedDelegateDelegate
#include "IgnitionLoadableFsmStateBehavior.h"
#include "IgnitionInitializationFsmStateBehaviour.generated.h"

class UInitializationCondition;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionInitializationFsmStateBehaviour : public UIgnitionFsmStateBehavior, public IIgnitionLoadableFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreMatchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UInitializationCondition*> InitializationConditions;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FOnInitializationCompletedDelegate OnInitializationCompleted;
    
    UIgnitionInitializationFsmStateBehaviour();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInitializationDataReady() const;
    

    // Fix for true pure virtual functions not being implemented
};

