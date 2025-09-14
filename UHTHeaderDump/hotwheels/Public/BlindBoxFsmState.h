#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EGameMenuSceneManagerMode.h"
#include "Templates/SubclassOf.h"
#include "BlindBoxFsmState.generated.h"

class AGameMenuSceneManager;
class APlayerController;
class UBlindBoxPage;

UCLASS(Blueprintable)
class UBlindBoxFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameMenuSceneManagerMode SceneManagerMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UBlindBoxPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> NavigationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PurchaseBoxTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OpenBoxTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreAvailableBoxesAmount;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* UIPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBlindBoxPage* Page;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
public:
    UBlindBoxFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnPurchaseActionRequested(int32 InBoxAmount);
    
    UFUNCTION(BlueprintCallable)
    void OnOpenBoxRequested();
    
    UFUNCTION(BlueprintCallable)
    void OnNavBarInteraction(const FName& ButtonId);
    
    UFUNCTION(BlueprintCallable)
    void OnBoxToPurchaseAmountChanged(int32 InBoxAmount);
    
};

