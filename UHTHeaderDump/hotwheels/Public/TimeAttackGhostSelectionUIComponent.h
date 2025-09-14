#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
#include "EGhostTypeSelection.h"
#include "SimpleUILayerConfig.h"
#include "Templates/SubclassOf.h"
#include "UIFsmStateBehaviourComponent.h"
#include "TimeAttackGhostSelectionUIComponent.generated.h"

class UDownloadGhostComponent;
class UGhostSelectionOverlayWidget;
class UIgnitionDialog;
class UIgnitionOverlay;
class UItemModel;
class UProfileOptionsFsmStateBehaviour;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTimeAttackGhostSelectionUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGhostSelectionOverlayWidget> OverlayClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGhostSelectionOverlayWidget* GhostOverlayWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> GhostSelectionStringList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGhostTypeSelection DefaultGhostSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ConnectionLostErrorDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaderboardTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerProfileSelectionType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDownloadGhostComponent* DownloadGhostComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* LostConnectionDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionOverlay* PleaseWaitOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSimpleUILayerConfig OverlayConfig;
    
public:
    UTimeAttackGhostSelectionUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnTrackChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel);
    
    UFUNCTION(BlueprintCallable)
    void OnOpenLeaderboard();
    
    UFUNCTION(BlueprintCallable)
    void OnGhostSelectionChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnDownloadGhostRowCompleted(bool bInSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
    
};

