#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "GaiaConfigurator.generated.h"

class UBaseGaiaModule;
class UDataTable;

USTRUCT(BlueprintType)
struct FGaiaConfigurator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ModulesConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UBaseGaiaModule>> DefaultConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* GaiaConfiguration;
    
    IGNITIONGAMETOOLS_API FGaiaConfigurator();
};

