#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "PlayerColorsManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerColorsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPlayerColorsManager();

    UFUNCTION(BlueprintCallable)
    void SaveColor(const FLinearColor& NewColor);
    
    UFUNCTION(BlueprintCallable)
    void OverwriteColor(const FLinearColor& ColorToSave, const FLinearColor& ColorToRemove);
    
    UFUNCTION(BlueprintCallable)
    void EraseColor(const FLinearColor& ColorToDelete);
    
};

