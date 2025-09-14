#pragma once
#include "CoreMinimal.h"
#include "HUDEventWidget.h"
#include "HUDCheckpointCounterWidget.generated.h"

class AIgnitionVehiclePawn;
class UIgnitionTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDCheckpointCounterWidget : public UHUDEventWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* TextCheckpointCurrentNum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* TextCheckpointTotalNum;
    
public:
    UHUDCheckpointCounterWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    
    UFUNCTION(BlueprintCallable)
    void OnCheckpointStatusRestore(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
    
};

