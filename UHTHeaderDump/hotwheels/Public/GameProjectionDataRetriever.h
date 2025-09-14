#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongraphics -ObjectName=ProjectionDataRetriever -FallbackName=ProjectionDataRetriever
#include "GameProjectionDataRetriever.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameProjectionDataRetriever : public UProjectionDataRetriever {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* ColorDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* PbrColorDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* DecalsIconDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* DecalsDataTable;
    
public:
    UGameProjectionDataRetriever();

};

