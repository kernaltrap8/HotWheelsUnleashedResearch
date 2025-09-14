#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ETextCase -FallbackName=ETextCase
#include "HorizonDialogueMsgTextBlock.h"
#include "IgnitionDialogueMsgTextBlock.generated.h"

class UIgnitionTextDecorator;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionDialogueMsgTextBlock : public UHorizonDialogueMsgTextBlock {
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
    
    UIgnitionDialogueMsgTextBlock();

};

