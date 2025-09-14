#pragma once
#include "CoreMinimal.h"
#include "OptionConfiguration.h"
#include "EditableTextOptionConfiguration.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UEditableTextOptionConfiguration : public UOptionConfiguration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinCharactersLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxCharactersLimit;
    
public:
    UEditableTextOptionConfiguration();

};

