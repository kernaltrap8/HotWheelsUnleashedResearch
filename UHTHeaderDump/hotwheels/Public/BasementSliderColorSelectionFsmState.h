#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "BasementColorSelectionFsmState.h"
#include "Templates/SubclassOf.h"
#include "BasementSliderColorSelectionFsmState.generated.h"

class USliderColorSelectionPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementSliderColorSelectionFsmState : public UBasementColorSelectionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectNavigationButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USliderColorSelectionPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USliderColorSelectionPage* Page;
    
public:
    UBasementSliderColorSelectionFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSliderColorChanged(const FLinearColor& NewColor);
    
};

