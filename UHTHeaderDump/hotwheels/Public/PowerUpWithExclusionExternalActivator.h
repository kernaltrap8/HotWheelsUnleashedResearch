#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataTableRowHandle -FallbackName=DataTableRowHandle
#include "PowerUpExternalActivator.h"
#include "PowerUpWithExclusionExternalActivator.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpWithExclusionExternalActivator : public UPowerUpExternalActivator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDataTableRowHandle> PowerUpToCheckList;
    
public:
    UPowerUpWithExclusionExternalActivator();

};

