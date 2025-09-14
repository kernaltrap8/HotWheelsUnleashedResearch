#pragma once
#include "CoreMinimal.h"
#include "GameAIFSMControlElement.h"
#include "GameCEStartingGrid.generated.h"

class UVehicleStartingGridComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCEStartingGrid : public UGameAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleStartingGridComponent* ActiveStartingGridComp;
    
public:
    UGameCEStartingGrid();

};

