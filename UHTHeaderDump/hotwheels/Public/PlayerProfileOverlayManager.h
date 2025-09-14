#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "PlayerProfileOverlayManager.generated.h"

class UPlayerProfileOverlayWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerProfileOverlayManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerProfileOverlayWidget* PlayerProfileOverlayWidget;
    
public:
    UPlayerProfileOverlayManager();

private:
    UFUNCTION(BlueprintCallable)
    void RemovePlayGoLimitations();
    
};

