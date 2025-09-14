#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=DynamicImage -FallbackName=DynamicImage
#include "NavigationDynamicIcon.generated.h"

class UPlatformSpecificNavigationIcons;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UNavigationDynamicIcon : public UDynamicImage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlatformSpecificNavigationIcons* PlatformIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool MatchSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool BindToActiveInputType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName InputActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString InputAssetName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Range;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EInputType InputTypeFilter;
    
    UNavigationDynamicIcon();

    UFUNCTION(BlueprintCallable)
    void Update();
    
    UFUNCTION(BlueprintCallable)
    void SetInputAxis(FName AxisName, float Value);
    
    UFUNCTION(BlueprintCallable)
    void SetInputActionName(FName ActionName);
    
    UFUNCTION(BlueprintCallable)
    void SetAsset(const FString& AssetName);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerDeviceChanged(int32 PlayerIndex, EInputType InputType);
    
};

