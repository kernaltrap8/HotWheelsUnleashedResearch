#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "PlayerCreditsOverlayManager.generated.h"

class UPlayerCreditsOverlayWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerCreditsOverlayManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerCreditsOverlayWidget* PlayerCreditsOverlayWidget;
    
public:
    UPlayerCreditsOverlayManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnGearsChanged(int32 Total, int32 Delta);
    
    UFUNCTION(BlueprintCallable)
    void OnCoinsChanged(int32 Total, int32 Delta);
    
};

