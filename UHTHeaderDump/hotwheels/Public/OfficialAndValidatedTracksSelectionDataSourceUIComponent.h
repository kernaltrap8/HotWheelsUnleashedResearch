#pragma once
#include "CoreMinimal.h"
#include "OfficialTracksSelectionDataSourceUIComponent.h"
#include "OfficialAndValidatedTracksSelectionDataSourceUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOfficialAndValidatedTracksSelectionDataSourceUIComponent : public UOfficialTracksSelectionDataSourceUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ValidatedTracksKey;
    
public:
    UOfficialAndValidatedTracksSelectionDataSourceUIComponent();

};

