#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "EScreenViewType.h"
#include "Templates/SubclassOf.h"
#include "IgnitionUIFunctionLibrary.generated.h"

class UIgnitionBackground;
class UIgnitionDialog;
class UIgnitionOverlay;
class UIgnitionPage;
class UIgnitionWidget;
class UObject;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionUIFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionUIFunctionLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ShowOverlay(const UObject* WorldContextObject, const FName LayerName, UIgnitionOverlay* NewOverlay, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ShowGameDialog(const UObject* WorldContextObject, UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ShowErrorDialog(const UObject* WorldContextObject, UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ShowDialog(const UObject* WorldContextObject, const FName LayerName, UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ShowBackground(const UObject* WorldContextObject, const FName LayerName, UIgnitionBackground* NewBackground, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIgnitionPage* SelectPage(const UObject* WorldContextObject, TSubclassOf<UIgnitionPage> NewPage, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void HideOverlays(const UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void HideOverlay(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool HideGameDialog(const UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool HideErrorDialog(const UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool HideDialog(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void HideBackground(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool HasOpenedDialog(const UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionWidget* GetLayerContent(const UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionPage* GetCurrentPage(const UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ClearPage(const UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void AddAsCurrentPage(const UObject* WorldContextObject, UIgnitionPage* Page);
    
};

