#pragma once
#include "CoreMinimal.h"
#include "SimpleMenuState.h"
#include "PlayerProfileStatsFsmState.generated.h"

class AGameMenuSceneManager;
class APlayerController;
class UIgnitionButtonUserWidget;
class UPlayerProfileStatsPage;
class UProfileOptionsFsmStateBehaviour;

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerProfileStatsFsmState : public USimpleMenuState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TotalStatPages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLocalProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerProfileSelectionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerProfileStatsPage* PlayerProfileStatsPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* UIPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavigationButtonProfileConfigName;
    
public:
    UPlayerProfileStatsFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnRightPage(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable)
    void OnLeftPage(UIgnitionButtonUserWidget* InButton);
    
};

