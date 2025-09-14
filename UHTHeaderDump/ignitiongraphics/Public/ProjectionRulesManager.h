#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "ProjectionRulesManager.generated.h"

class UProjectionGeneralRules;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API AProjectionRulesManager : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UProjectionGeneralRules*> RuleSets;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionGeneralRules* CurrentRule;
    
public:
    AProjectionRulesManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool SetCurrentRule(const FName& InCurrentRule);
    
    UFUNCTION(BlueprintCallable)
    void Initialize();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentRuleName() const;
    
};

