#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "Templates/SubclassOf.h"
#include "HUDTrackValidationGraphWidget.generated.h"

class AIgnitionVehiclePawn;
class UGameResultItem;
class UHUDTrackValidationSegmentWidget;
class UScrollBox;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDTrackValidationGraphWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UHUDTrackValidationSegmentWidget> ElementClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* ResultItem;
    
public:
    UHUDTrackValidationGraphWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnCheckpointValidated(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    
    UFUNCTION(BlueprintCallable)
    void OnCheckpointStatusRestored(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
    
};

