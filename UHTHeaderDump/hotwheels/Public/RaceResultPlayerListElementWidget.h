#pragma once
#include "CoreMinimal.h"
#include "GameSpecificButtonUserWidget.h"
#include "ProfileOptionsWidgetInterface.h"
#include "RaceResultPlayerListElementWidget.generated.h"

class UCanvasPanel;
class UCompetitorResultItemModel;
class UIgnitionWidget;
class UImage;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URaceResultPlayerListElementWidget : public UGameSpecificButtonUserWidget, public IProfileOptionsWidgetInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* EndRaceFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* CrossPlay_Right;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ImgDevice_1;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCompetitorResultItemModel* MyResultItemModel;
    
public:
    URaceResultPlayerListElementWidget();


    // Fix for true pure virtual functions not being implemented
};

