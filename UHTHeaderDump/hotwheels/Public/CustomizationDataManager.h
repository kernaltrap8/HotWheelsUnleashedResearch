#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "CustomizationDataManager.generated.h"

class UCustomizationDataManager;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UCustomizationDataManager : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UCustomizationDataManager();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UCustomizationDataManager* Get(const UObject* WorldContextObject);
    
};

