#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EEventType.h"
#include "Templates/SubclassOf.h"
#include "ClientPlayerFinishedFsmState.generated.h"

class UGameResultItem;
class UGameResultsManager;
class UOnlineFinishRacePage;

UCLASS(Blueprintable)
class HOTWHEELS_API UClientPlayerFinishedFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UOnlineFinishRacePage> OnlineFinishRacePageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EEventType> EventToSkipCutscene;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EEventType> EventToSkipCutsceneIfUnfinished;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOnlineFinishRacePage* OnlineFinishPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* ResultItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameResultsManager* GameResultManager;
    
public:
    UClientPlayerFinishedFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnTrackPreviewEndSequence();
    
};

