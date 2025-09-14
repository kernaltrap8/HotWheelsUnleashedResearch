#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "SceneConfiguration.h"
#include "SceneElements.h"
#include "IgnitionMenuSceneManager.generated.h"

class ACameraActor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionMenuSceneManager : public AInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Widget1Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Widget2Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Widget3Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FSceneConfiguration> SceneConfigurations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CameraBlendTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurrentConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FSceneElements> SceneElements;
    
public:
    AIgnitionMenuSceneManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool SetCurrentConfiguration(FName ConfigurationName, bool ForceLoadSceneElements);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSceneChanged(FName OldConfigurationName, FName NewConfigurationName);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSceneConfiguration GetSceneConfiguration(FName ConfigurationName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSceneConfiguration GetCurrentSceneConfiguration() const;
    
    UFUNCTION(BlueprintCallable)
    ACameraActor* GetCurrentCamera();
    
    UFUNCTION(BlueprintCallable)
    void EnableWidgetComponents(bool bEnable);
    
};

