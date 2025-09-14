#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "Templates/SubclassOf.h"
#include "IgnitionLeaderboardWidget.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionLeaderboard;
class UIgnitionLeaderboardRow;
class UIgnitionLeaderboardRowWidget;
class UIgnitionLeaderboardWidget;
class UObject;
class UScrollBox;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionLeaderboardWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLeaderboardRowWidget> LeaderboardRowWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* ScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* NoLeaderboardEntryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TotalPages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsFriendsLeaderboard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsChallengeLeaderboard;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboardRowWidget* CurrentFocusedWidget;
    
public:
    UIgnitionLeaderboardWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnLeaderboardUpdated();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnLeaderboardButtonFocused(UIgnitionButtonUserWidget* Widget, bool bHasFocus);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void NativeCreateLeaderboard(const UIgnitionLeaderboard* Leaderboard);
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeNativeWidgets(UScrollBox* InScrollBox, UWidget* InNoLeaderboardEntry);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIgnitionLeaderboardWidget* GetLeaderboardWidget(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionLeaderboardRowWidget* GetCurrentFocusedWidget() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UIgnitionLeaderboardRowWidget* CreateLeaderboardRowWidget(UIgnitionLeaderboardRow* LeaderboardRow);
    
public:
    UFUNCTION(BlueprintCallable)
    void CreateLeaderboard(const UIgnitionLeaderboard* Leaderboard);
    
    UFUNCTION(BlueprintCallable)
    void Clear();
    
};

