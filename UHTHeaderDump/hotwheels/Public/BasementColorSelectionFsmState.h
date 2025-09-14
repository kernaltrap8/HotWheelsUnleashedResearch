#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "BasementCustomizationBaseFSMState.h"
#include "BasementColorSelectionFsmState.generated.h"

class UBaseColorSelectionPage;
class UItemModel;
class UPlayerColorsManager;
class UPlayerProfile;

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementColorSelectionFsmState : public UBasementCustomizationBaseFSMState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SwatchSwapName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfile* Profile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerColorsManager* ColorsManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBaseColorSelectionPage* InnerPage;
    
public:
    UBasementColorSelectionFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void SetColor(const FLinearColor& NewColor);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatchSelected(const UItemModel* NewItem, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatchChanged(const UItemModel* OldItem, const UItemModel* NewItem);
    
    UFUNCTION(BlueprintCallable)
    void OnSavedColorsChanged(const TArray<FLinearColor>& NewColors);
    
    UFUNCTION(BlueprintCallable)
    void OnNavBarButtonInteraction(const FName& ButtonId);
    
    UFUNCTION(BlueprintCallable)
    void OnColorSaved(const FLinearColor& Color);
    
    UFUNCTION(BlueprintCallable)
    void OnColorOverwritten(const FLinearColor& OverwrittenColor, const FLinearColor& ColorToRemove);
    
    UFUNCTION(BlueprintCallable)
    void OnColorFocused(const FLinearColor& NewColor);
    
    UFUNCTION(BlueprintCallable)
    void OnColorErased(const FLinearColor& Color);
    
};

