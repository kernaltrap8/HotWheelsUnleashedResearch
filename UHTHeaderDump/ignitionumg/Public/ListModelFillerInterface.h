#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "ListModelFillerInterface.generated.h"

class UItemModel;
class UUserWidget;

UINTERFACE(Blueprintable)
class IGNITIONUMG_API UListModelFillerInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONUMG_API IListModelFillerInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool FillItemWidget(const UItemModel* CurrentItem, UUserWidget* CurrentWidget);
    
};

