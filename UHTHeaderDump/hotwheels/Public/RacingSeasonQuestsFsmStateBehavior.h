#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "Templates/SubclassOf.h"
#include "RacingSeasonQuestsFsmStateBehavior.generated.h"

class URacingSeasonQuestsOverlay;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URacingSeasonQuestsFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowOverlayOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowOverlayOnExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HideOverlayOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HideOverlayOnExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<URacingSeasonQuestsOverlay> OverlayClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LayerName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URacingSeasonQuestsOverlay* RacingSeasonQuestsOverlay;
    
public:
    URacingSeasonQuestsFsmStateBehavior();

protected:
    UFUNCTION(BlueprintCallable)
    void RefreshQuestsOverlay();
    
    UFUNCTION(BlueprintCallable)
    void PlayGoEnded();
    
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
    
};

