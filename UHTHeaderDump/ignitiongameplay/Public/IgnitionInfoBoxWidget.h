#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "Templates/SubclassOf.h"
#include "IgnitionInfoBoxWidget.generated.h"

class UBikeInputHandler;
class UIgnitionInfoBoxMessageWidget;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionInfoBoxWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionInfoBoxMessageWidget* CurrentMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionInfoBoxMessageWidget*> Messages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* InfoVerticalBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionInfoBoxMessageWidget> FallMessageClass;
    
    UIgnitionInfoBoxWidget();

    UFUNCTION(BlueprintCallable)
    void RemoveCurrentMessage();
    
    UFUNCTION(BlueprintCallable)
    void OnRiderFallen(UBikeInputHandler* InSender);
    
    UFUNCTION(BlueprintCallable)
    void AddMessage(UIgnitionInfoBoxMessageWidget* InMessageToAdd);
    
};

