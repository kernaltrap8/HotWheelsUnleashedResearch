#pragma once
#include "CoreMinimal.h"
#include "EOptionConstraintApplyRule.h"
#include "OptionForcedConfiguration.h"
#include "OptionConstraint.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FOptionConstraint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OptionLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EOptionConstraintApplyRule ApplyRule;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bApplyInvertedIfNotMatch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ValueList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FOptionForcedConfiguration> OptionListToChange;
    
    FOptionConstraint();
};

