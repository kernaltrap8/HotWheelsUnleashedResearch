#pragma once
#include "CoreMinimal.h"
#include "HUDEventWidget.h"
#include "HUDWrongWayWidget.generated.h"

class AGameBaseVehicle;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDWrongWayWidget : public UHUDEventWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* WrongWay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* PlayerVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsFacingWrongDirection;
    
public:
    UHUDWrongWayWidget();

};

