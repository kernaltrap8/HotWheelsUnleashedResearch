#pragma once
#include "CoreMinimal.h"
#include "UGCQueryType.h"
#include "BestTracksInRangeQuery.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UBestTracksInRangeQuery : public UUGCQueryType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipFirstPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinPercentageOfTotalNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxPercentageOfTotalNumber;
    
    UBestTracksInRangeQuery();

};

