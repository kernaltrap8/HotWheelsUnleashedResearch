#pragma once
#include "CoreMinimal.h"
#include "EGameMenuSceneGenericEvent.h"
#include "EGameMenuSceneManagerMode.h"
#include "Templates/SubclassOf.h"
#include "UIFsmStateBehaviourComponent.h"
#include "MenuSceneManagerUIComponent.generated.h"

class AGameMenuSceneManager;
class UGameSpecificOverlay;
class UItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UMenuSceneManagerUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameMenuSceneManagerMode SceneManagerMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CustomizationDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSetManipMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificOverlay> SingleScreenLoadingOverlay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificOverlay* LoadingOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
public:
    UMenuSceneManagerUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel);
    
    UFUNCTION(BlueprintCallable)
    void OnModelRefreshed(const UItemModel* InItemModel);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnMenuSceneManagerGenericEvent(EGameMenuSceneManagerMode Mode, int32 PlayCntrlIdx, EGameMenuSceneGenericEvent Event);
    
};

