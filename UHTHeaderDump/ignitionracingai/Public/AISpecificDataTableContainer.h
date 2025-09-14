#pragma once
#include "CoreMinimal.h"
#include "AISpecificDataTableContainer.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FAISpecificDataTableContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* DefaultDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CategoryDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* TracksDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* WeatherDataTable;
    
    FAISpecificDataTableContainer();
};

