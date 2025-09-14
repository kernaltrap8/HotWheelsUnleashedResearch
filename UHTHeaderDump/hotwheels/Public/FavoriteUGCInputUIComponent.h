#pragma once
#include "CoreMinimal.h"
#include "EUGCType.h"
#include "SelectionInputUIComponent.h"
#include "FavoriteUGCInputUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFavoriteUGCInputUIComponent : public USelectionInputUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUGCType UGCType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FavoriteButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UnfavoriteButtonId;
    
public:
    UFavoriteUGCInputUIComponent();

};

