#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "Templates/SubclassOf.h"
#include "GaiaModuleRow.generated.h"

class UBaseGaiaModule;

USTRUCT(BlueprintType)
struct FGaiaModuleRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UBaseGaiaModule>> Modules;
    
    IGNITIONGAMETOOLS_API FGaiaModuleRow();
};

