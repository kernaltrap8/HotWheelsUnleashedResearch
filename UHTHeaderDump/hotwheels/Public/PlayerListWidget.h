#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=MpPlayerListBaseLogic -FallbackName=MpPlayerListBaseLogic
#include "PlayerListWidget.generated.h"

class UIgnitionButtonUserWidget;
class UUniformGridPanel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerListWidget : public UMpPlayerListBaseLogic {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUniformGridPanel* ButtonsContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Columns;
    
public:
    UPlayerListWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void HandleSessionOwnerChanged(const FString& InPlayerName);
    
    UFUNCTION(BlueprintCallable)
    void HandleRaceSelectionChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerReadyChanged();
    
    UFUNCTION(BlueprintCallable)
    int32 GetMaxPlayersNum();
    
    UFUNCTION(BlueprintCallable)
    int32 GetCurrentPlayersNum();
    
public:
    UFUNCTION(BlueprintCallable)
    TArray<UIgnitionButtonUserWidget*> GetButtonPlayerList();
    
};

