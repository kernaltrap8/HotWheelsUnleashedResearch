#pragma once
#include "CoreMinimal.h"
#include "HUDEventWidget.h"
#include "HUDTargetLapTimeWidget.generated.h"

class UGameResultItem;
class UIgnitionTextBlock;
class UImage;
class UMaterialInstance;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDTargetLapTimeWidget : public UHUDEventWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText TitleID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* AchievedTextMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* TitleText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* MinText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* SecText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* MillsecText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* AchievedImage;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* ResultItem;
    
public:
    UHUDTargetLapTimeWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAchieved();
    
};

