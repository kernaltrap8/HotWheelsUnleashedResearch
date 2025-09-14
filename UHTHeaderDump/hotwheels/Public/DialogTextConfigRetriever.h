#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "DialogTextConfigRetriever.generated.h"

class UDialogTextConfigRetriever;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UDialogTextConfigRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UDialogTextConfigRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UDialogTextConfigRetriever* Get(const UObject* WorldContextObject);
    
};

