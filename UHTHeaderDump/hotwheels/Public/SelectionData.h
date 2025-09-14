#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "Templates/SubclassOf.h"
#include "SelectionData.generated.h"

class UGenericWidgetFiller;

UINTERFACE(Blueprintable)
class HOTWHEELS_API USelectionData : public UInterface {
    GENERATED_BODY()
};

class HOTWHEELS_API ISelectionData : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetValue(const FName& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CreateFiller(TSubclassOf<UGenericWidgetFiller> Value);
    
};

