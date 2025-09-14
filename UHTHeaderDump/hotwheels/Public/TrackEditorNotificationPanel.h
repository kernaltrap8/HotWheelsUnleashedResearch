#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "Templates/SubclassOf.h"
#include "TrackEditorNotificationPanel.generated.h"

class UDataTable;
class UPanelWidget;
class UTrackEditorMessageWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorNotificationPanel : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* Container;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTrackEditorMessageWidget> MessageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* MessageDataTable;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UTrackEditorMessageWidget*> CachedMessages;
    
public:
    UTrackEditorNotificationPanel();

};

