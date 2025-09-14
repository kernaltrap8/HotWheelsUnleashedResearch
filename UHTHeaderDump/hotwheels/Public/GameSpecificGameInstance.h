#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameInstance -FallbackName=IgnitionGameInstance
#include "Templates/SubclassOf.h"
#include "GameSpecificGameInstance.generated.h"

class UCareerConstants;
class UCustomTrackRemoteDataManager;
class UGameConstants;
class UGameSpecificGameInstance;
class UInstallationOverlayWidget;
class UMilenetDataRetriever;
class UObject;
class UProjectionDataManager;
class UProjectionSetManager;
class USettingsManager;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API UGameSpecificGameInstance : public UIgnitionGameInstance {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameConstants* GameConstants;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerConstants* CareerConstants;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UInstallationOverlayWidget> InvalidIntentOverlayClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInstallationOverlayWidget* InvalidIntentOverlayWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USettingsManager* SettingsManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMilenetDataRetriever* MilenetDataRetriever;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomTrackRemoteDataManager* CustomTrackRemoteDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<USettingsManager> SettingsManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UProjectionDataManager> ProjectionDataManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UProjectionSetManager> ProjectionSetManagerClass;
    
public:
    UGameSpecificGameInstance();

protected:
    UFUNCTION(BlueprintCallable)
    void OnWindowDeactivated();
    
    UFUNCTION(BlueprintCallable)
    void OnWindowActivated();
    
    UFUNCTION(BlueprintCallable)
    void OnTerminate();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USettingsManager* GetSettingsManager();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UGameSpecificGameInstance* GetGameSpecificGameInstance(const UObject* WorldContextObject);
    
};

