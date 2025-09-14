#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "TileMarketingOverlayManager.generated.h"

class UDataTable;
class UIgnitionDialog;
class UItemModel;
class UTileMarketingOverlay;
class UTileMarketingTexturesDownloadHelper;

UCLASS(Blueprintable)
class HOTWHEELS_API UTileMarketingOverlayManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTileMarketingOverlay* TileMarketingOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> ItemModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* TileMarketingInfoDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ErrorDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTileMarketingTexturesDownloadHelper* TextureDownloadHelper;
    
public:
    UTileMarketingOverlayManager();

private:
    UFUNCTION(BlueprintCallable)
    void RemovePlayGoLimitations();
    
    UFUNCTION(BlueprintCallable)
    void OnTexturesDownloadCompleted();
    
    UFUNCTION(BlueprintCallable)
    void OnJSONFileDownloadCompleted(bool bWasSuccessful, const FString& Filename);
    
    UFUNCTION(BlueprintCallable)
    void OnCultureChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus);
    
};

