#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Slate -ObjectName=ETextJustify -FallbackName=ETextJustify
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=RichTextBlock -FallbackName=RichTextBlock
#include "IgnitionRichTextBlock.generated.h"

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionRichTextBlock : public URichTextBlock {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool localizedText;
    
    UIgnitionRichTextBlock();

    UFUNCTION(BlueprintCallable)
    void InvalidateTextBlockLayoutAndVolatility();
    
    UFUNCTION(BlueprintCallable)
    FText GetUnresolvedText();
    
    UFUNCTION(BlueprintCallable)
    FText GetResolvedText();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<ETextJustify::Type> GetJustification() const;
    
    UFUNCTION(BlueprintCallable)
    void ClearArguments();
    
    UFUNCTION(BlueprintCallable)
    void AddArgument(const FString& ArgumentName, FText ArgumentValue);
    
};

