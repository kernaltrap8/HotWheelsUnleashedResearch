#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "IgnitionPauseComponentGM.generated.h"

class APlayerController;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionPauseComponentGM : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsOnline;
    
    UIgnitionPauseComponentGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetPause(APlayerController* InPCSender, bool InNewPauseStatus);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerJoined(APlayerController* Player);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPauseRequestReceived(APlayerController* InPCSender, bool InNewPauseStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnlineSetPause(APlayerController* InPCSender, bool InNewPauseStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OfflineSetPause(APlayerController* InPCSender, bool InNewPauseStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanSetPause(APlayerController* InPCSender, bool InNewPauseStatus);
    

    // Fix for true pure virtual functions not being implemented
};

