#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionButtonUserWidget -FallbackName=IgnitionButtonUserWidget
#include "IgnitionLeaderboardRowWidget.generated.h"

class UIgnitionLeaderboardRow;
class UIgnitionTextBlock;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionLeaderboardRowWidget : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* RankWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerNameWidget;
    
    UIgnitionLeaderboardRowWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalUser() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeLeaderboardRow(UIgnitionLeaderboardRow* InLeaderboardRow);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionLeaderboardRow* GetLeaderboardRow() const;
    
};

