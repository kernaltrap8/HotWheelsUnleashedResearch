#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "DLCManagementFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UDLCManagementFunctionLibrary : public UObject {
    GENERATED_BODY()
public:
    UDLCManagementFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static bool ShowGiftedWidgetForDLC(const FString& DLCId);
    
    UFUNCTION(BlueprintCallable)
    static void ShowDLCInstalledOverlay(UObject* WorldObject);
    
    UFUNCTION(BlueprintCallable)
    static void SetDLCPageOpen(bool bOverlayActive);
    
    UFUNCTION(BlueprintCallable)
    static void SetDLCOverlayActive(bool bOverlayActive);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveDLCInstalledOverlay(UObject* WorldObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FName GetSeasonPassIdForDLC(const UObject* WorldContextObject, FName InDLCId);
    
    UFUNCTION(BlueprintCallable)
    static void FlushPendingDLCPopup(UObject* WorldObject);
    
};

