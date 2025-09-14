#pragma once
#include "CoreMinimal.h"
#include "ELiveryFilterType.h"
#include "SelectionDataSourceUIComponent.h"
#include "LiverySelectionDataSourceUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULiverySelectionDataSourceUIComponent : public USelectionDataSourceUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowEmptyItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeDefaultLivery;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSelectingLocalProjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldApplyProjectsContestFiltering;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELiveryFilterType VehicleFilter;
    
public:
    ULiverySelectionDataSourceUIComponent();

};

