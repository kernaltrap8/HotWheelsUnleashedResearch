#pragma once
#include "CoreMinimal.h"
#include "EDLCDetailType.h"
#include "SelectionInputUIComponent.h"
#include "DLCSeasonPageInputUIComponent.generated.h"

class UDLCStoreManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDLCSeasonPageInputUIComponent : public USelectionInputUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EDLCDetailType, FName> ExamineTransitions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDLCStoreManager* DLCStoreManager;
    
public:
    UDLCSeasonPageInputUIComponent();

};

