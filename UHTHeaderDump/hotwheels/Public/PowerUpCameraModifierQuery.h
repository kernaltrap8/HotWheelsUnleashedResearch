#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataTableRowHandle -FallbackName=DataTableRowHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=CameraModifierQueryObject -FallbackName=CameraModifierQueryObject
#include "PowerUpCameraModifierQuery.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UPowerUpCameraModifierQuery : public UCameraModifierQueryObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle PRESET;
    
public:
    UPowerUpCameraModifierQuery();

};

