#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionReflector -FallbackName=IgnitionReflector
#include "IgnitionWidgetFiller.generated.h"

class UIgnitionWidget;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionWidgetFiller : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionReflector PropertiesRedirector;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* Widget;
    
public:
    UIgnitionWidgetFiller();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool Initialize(UIgnitionWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    UIgnitionWidget* GetTargetWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool Fill();
    
};

