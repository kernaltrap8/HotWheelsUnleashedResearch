#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "IgnitionSegmentedBarChart.generated.h"

class UHorizontalBox;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionSegmentedBarChart : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> Values;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* HorizontalBox;
    
public:
    UIgnitionSegmentedBarChart();

    UFUNCTION(BlueprintCallable)
    void SetupSegmentedBarChart(TArray<float> InValues);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeHorizontalBoxReference(UHorizontalBox*& InHorizontalBox);
    
public:
    UFUNCTION(BlueprintCallable)
    void ClearValues();
    
};

