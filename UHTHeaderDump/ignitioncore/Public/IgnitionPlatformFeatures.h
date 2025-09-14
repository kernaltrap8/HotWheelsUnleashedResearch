#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionPlatformFeatures.generated.h"

class UIgnitionPlatformFeatures;

UCLASS(Blueprintable, DefaultConfig, Config=Engine)
class IGNITIONCORE_API UIgnitionPlatformFeatures : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlatformFeaturesClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSupportsHDR;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSupportsVideoOptions;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIntPoint> SupportedResolutions;
    
public:
    UIgnitionPlatformFeatures();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool SupportsVideoOptions() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool SupportsHDR() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIntPoint> GetSupportedResolutions() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIgnitionPlatformFeatures* Get();
    
};

