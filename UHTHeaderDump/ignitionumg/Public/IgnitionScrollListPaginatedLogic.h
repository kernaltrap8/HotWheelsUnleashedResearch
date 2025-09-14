#pragma once
#include "CoreMinimal.h"
#include "IgnitionScrollListBaseLogic.h"
#include "IgnitionScrollListPaginatedLogic.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONUMG_API UIgnitionScrollListPaginatedLogic : public UIgnitionScrollListBaseLogic {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TotalNumberOfPages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxElementsInPage;
    
public:
    UIgnitionScrollListPaginatedLogic();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentIndexInPage(int32 Index) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 CalculatePageNumber(int32 Index) const;
    
};

