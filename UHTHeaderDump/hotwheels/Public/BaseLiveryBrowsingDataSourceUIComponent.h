#pragma once
#include "CoreMinimal.h"
#include "ELiveryFilterType.h"
#include "UGCBrowsingDataSourceUIComponent.h"
#include "BaseLiveryBrowsingDataSourceUIComponent.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UBaseLiveryBrowsingDataSourceUIComponent : public UUGCBrowsingDataSourceUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELiveryFilterType BrowseFilterType;
    
public:
    UBaseLiveryBrowsingDataSourceUIComponent();

};

