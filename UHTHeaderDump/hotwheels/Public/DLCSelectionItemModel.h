#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=DLCPriceInfo -FallbackName=DLCPriceInfo
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
#include "SelectionItemModel.h"
#include "DLCSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UDLCSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EDLCState::Type> DLCState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SeasonPassId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowPrices;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDLCPriceInfo PriceInfo;
    
    UDLCSelectionItemModel();

};

