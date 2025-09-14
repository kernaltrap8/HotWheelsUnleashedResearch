#pragma once
#include "CoreMinimal.h"
#include "OptionLocalization.h"
#include "DiscreteOptionLocalization.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDiscreteOptionLocalization : public UOptionLocalization {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FString> ValueKeyToLocalizationTokenMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLocalizeValue;
    
public:
    UDiscreteOptionLocalization();

};

