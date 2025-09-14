#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LocalPlayerSubsystem -FallbackName=LocalPlayerSubsystem
#include "ESimpleUILayerType.h"
#include "SimpleUILayersManager.generated.h"

class UIgnitionWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API USimpleUILayersManager : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TMap<ESimpleUILayerType, TWeakObjectPtr<UIgnitionWidget>> LayerWidgets;
    
public:
    USimpleUILayersManager();

};

