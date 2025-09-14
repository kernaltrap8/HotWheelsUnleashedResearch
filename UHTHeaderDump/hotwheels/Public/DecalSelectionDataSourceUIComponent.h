#pragma once
#include "CoreMinimal.h"
#include "SelectionDataSourceUIComponent.h"
#include "DecalSelectionDataSourceUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDecalSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StickerProjectCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StickerUGCCategory;
    
public:
    UDecalSelectionDataSourceUIComponent();

};

