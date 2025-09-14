#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EGameMenuSceneGenericEvent.h"
#include "EGameMenuSceneManagerMode.h"
#include "Templates/SubclassOf.h"
#include "UploadLiverySceneRefreshFsmState.generated.h"

class AGameMenuSceneManager;
class UGameSpecificOverlay;

UCLASS(Blueprintable)
class HOTWHEELS_API UUploadLiverySceneRefreshFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameMenuSceneManagerMode SceneManagerMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificOverlay> SingleScreenLoadingOverlay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificOverlay* LoadingOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
public:
    UUploadLiverySceneRefreshFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnMenuSceneManagerGenericEvent(EGameMenuSceneManagerMode Mode, int32 PlayCntrlIdx, EGameMenuSceneGenericEvent Event);
    
};

