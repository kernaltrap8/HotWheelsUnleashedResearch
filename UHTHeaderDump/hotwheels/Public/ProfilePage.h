#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "ProfilePage.generated.h"

class UIgnitionButtonUserWidget;
class ULobbyWarningOverlay;
class UWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UProfilePage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnButtonFocusedChangedDelegate, UIgnitionButtonUserWidget*, Button);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnButtonClicked, UIgnitionButtonUserWidget*, Button);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULobbyWarningOverlay* WarningWidget;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> PlayerOnlyButtonIds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> PlayerVisibleButtonID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> PlayerNotVisibleButtonID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsOnlineSession;
    
public:
    UProfilePage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeUI();
    
private:
    UFUNCTION(BlueprintCallable)
    void InitializeFocusEvent();
    
    UFUNCTION(BlueprintCallable)
    void HandleProfileDataChanged(UWidget* ButtonUserWidget);
    
    UFUNCTION(BlueprintCallable)
    void HandleChangeFocusedPlayer(UIgnitionButtonUserWidget* ButtonUserWidget, bool isFocused);
    
    UFUNCTION(BlueprintCallable)
    void HandleButtonClicked(UIgnitionButtonUserWidget* ButtonUserWidget);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    TArray<UIgnitionButtonUserWidget*> GetButtonPlayerList();
    
};

