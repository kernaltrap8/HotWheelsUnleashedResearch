#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "MpVoiceComponent.generated.h"

class UInputComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpVoiceComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PushToTalkAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsPushToTalk;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInputComponent* InputComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PushToTalkActionPriority;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_RemoteCanTalk, meta=(AllowPrivateAccess=true))
    bool RemoteCanTalk;
    
public:
    UMpVoiceComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetRemoteCanTalk(bool CanTalk);
    
    UFUNCTION(BlueprintCallable)
    void SetPushToTalk(bool NewIsPushToTalk);
    
private:
    UFUNCTION(BlueprintCallable)
    void Rep_RemoteCanTalk();
    
public:
    UFUNCTION(BlueprintCallable)
    void PushToTalk(bool IsPressed);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleOnSessionEnter();
    
};

