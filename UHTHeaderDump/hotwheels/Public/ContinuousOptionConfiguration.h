#pragma once
#include "CoreMinimal.h"
#include "OptionConfiguration.h"
#include "ContinuousOptionConfiguration.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UContinuousOptionConfiguration : public UOptionConfiguration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StepSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinRange;
    
public:
    UContinuousOptionConfiguration();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPercentageValue() const;
    
};

