#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "ProfileOptionsBinderFsmStateBehaviour.generated.h"

class UIgnitionButtonUserWidget;
class UProfileOptionsFsmStateBehaviour;
class UProfilePage;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UProfileOptionsBinderFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerProfileSelectionType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfilePage* CurrentPlayerLobbyPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;
    
public:
    UProfileOptionsBinderFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerListWidgetUnfocused(UIgnitionButtonUserWidget* InPlayerListWidget);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnPlayerListWidgetFocused(UIgnitionButtonUserWidget* InPlayerListWidget);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerListWidgetClicked(UIgnitionButtonUserWidget* InPlayerListWidget);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerListLeft(const FString& InPlayerName, const FString& InPlayerUniqueNetId);
    
public:
    UFUNCTION(BlueprintCallable)
    void BindEvents(UProfilePage* PlayerLobbyPage, UProfileOptionsFsmStateBehaviour* InProfileOptionsBehaviour);
    
};

