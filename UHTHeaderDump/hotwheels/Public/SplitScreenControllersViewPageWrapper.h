#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "SplitScreenControllersViewPageWrapper.generated.h"

class USplitScreenControllersViewPage;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USplitScreenControllersViewPageWrapper : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USplitScreenControllersViewPage* WrappedPage;
    
public:
    USplitScreenControllersViewPageWrapper();

};

