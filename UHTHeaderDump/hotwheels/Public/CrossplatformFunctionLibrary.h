#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "ECrossplayStatus.h"
#include "CrossplatformFunctionLibrary.generated.h"

class UObject;
class UTexture2D;

UCLASS(Blueprintable)
class HOTWHEELS_API UCrossplatformFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UCrossplatformFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static bool IsSamePlatform(const FName& OtherPlatformType);
    
    UFUNCTION(BlueprintCallable)
    static bool IsCrossplayStatus(ECrossplayStatus InStatus);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TSoftObjectPtr<UTexture2D> GetIconForPlatform(const UObject* WorldContextObject, const FName& PlatformName);
    
    UFUNCTION(BlueprintCallable)
    static ECrossplayStatus GetCrossplayStatus();
    
    UFUNCTION(BlueprintCallable)
    static bool CanPlayWithPlatform(const FName& OtherPlatformType);
    
private:
    UFUNCTION(BlueprintCallable)
    static bool AreCrossplayGameFeaturesAvailableOnPlatform();
    
};

