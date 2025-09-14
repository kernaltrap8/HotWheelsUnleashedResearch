#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
#include "EDLCDetailType.h"
#include "SelectionItemModel.h"
#include "DLCDetailSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UDLCDetailSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EDLCState::Type> DLCState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDLCDetailType DetailType;
    
    UDLCDetailSelectionItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetOriginalItemId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetDisplayLocalizationId() const;
    
};

