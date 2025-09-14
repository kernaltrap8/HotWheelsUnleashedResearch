#pragma once
#include "CoreMinimal.h"
#include "SelectionDataSourceUIComponent.h"
#include "OfficialTracksSelectionDataSourceUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOfficialTracksSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AllTracksCategoryKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PrefixDecorator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BuyHoldAction;
    
public:
    UOfficialTracksSelectionDataSourceUIComponent();

};

