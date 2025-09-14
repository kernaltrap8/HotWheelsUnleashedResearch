#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongraphics -ObjectName=ProjectionDataConverter -FallbackName=ProjectionDataConverter
#include "GameProjectionDataConverter.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameProjectionDataConverter : public UProjectionDataConverter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* ColorDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* DecalsDataTable;
    
    UGameProjectionDataConverter();

};

