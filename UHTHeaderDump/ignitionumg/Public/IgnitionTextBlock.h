#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Slate -ObjectName=ETextJustify -FallbackName=ETextJustify
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=TextBlock -FallbackName=TextBlock
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ETextCase -FallbackName=ETextCase
#include "IgnitionTextBlock.generated.h"

class UIgnitionTextDecorator;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionTextBlock : public UTextBlock {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool localizedText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Suffix;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETextCase TextCase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionTextDecorator*> TextDecorators;
    
    UIgnitionTextBlock();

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

