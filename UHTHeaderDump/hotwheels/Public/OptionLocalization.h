#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OptionLocalization.generated.h"

class UOptionConfiguration;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class HOTWHEELS_API UOptionLocalization : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString OptionLocalizationGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LabelLocalizationToken;
    
public:
    UOptionLocalization();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetOptionLabelText(const UOptionConfiguration* Configuration) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetOptionDescriptionText(const UOptionConfiguration* Configuration) const;
    
};

