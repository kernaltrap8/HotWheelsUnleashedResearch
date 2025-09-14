#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "Templates/SubclassOf.h"
#include "CameraDataTable.generated.h"

class ABaseCameraContainer;

USTRUCT(BlueprintType)
struct FCameraDataTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABaseCameraContainer> CameraContainer;
    
    IGNITIONCAMERA_API FCameraDataTable();
};

