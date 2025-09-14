#pragma once
#include "CoreMinimal.h"
#include "DiscreteOptionLocalization.h"
#include "DiscreteOptionLocalizationWithDifferentValueToken.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDiscreteOptionLocalizationWithDifferentValueToken : public UDiscreteOptionLocalization {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LabelTokenForValueTexts;
    
public:
    UDiscreteOptionLocalizationWithDifferentValueToken();

};

