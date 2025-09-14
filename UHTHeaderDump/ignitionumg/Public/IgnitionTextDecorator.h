#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EmptyDataAsset -FallbackName=EmptyDataAsset
#include "IgnitionTextDecorator.generated.h"

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionTextDecorator : public UEmptyDataAsset {
    GENERATED_BODY()
public:
    UIgnitionTextDecorator();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FText GetDecoratedText(const FText& Text);
    
};

