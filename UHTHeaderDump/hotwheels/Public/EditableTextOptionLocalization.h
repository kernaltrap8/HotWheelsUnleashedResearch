#pragma once
#include "CoreMinimal.h"
#include "OptionLocalization.h"
#include "EditableTextOptionLocalization.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UEditableTextOptionLocalization : public UOptionLocalization {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString HintTextID;
    
public:
    UEditableTextOptionLocalization();

};

