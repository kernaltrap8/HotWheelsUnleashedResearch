#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "ClientBeforeSemaphoreFsmState.generated.h"

class UTutorialOverlayWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API UClientBeforeSemaphoreFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowSequenceInSplitScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTutorialOverlayWidget> TutorialOverlayWidgetClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTutorialOverlayWidget* TutorialOverlay;
    
public:
    UClientBeforeSemaphoreFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void SequenceFinished();
    
    UFUNCTION(BlueprintCallable)
    void OnTutorialDismissed();
    
};

