#pragma once
#include "CoreMinimal.h"
#include "OptionConfiguration.h"
#include "PlatformConfiguration.h"
#include "DiscreteOptionConfiguration.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDiscreteOptionConfiguration : public UOptionConfiguration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ValueList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SkipValueList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FPlatformConfiguration> SkipValuePlatformList;
    
public:
    UDiscreteOptionConfiguration();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentValue() const;
    
};

