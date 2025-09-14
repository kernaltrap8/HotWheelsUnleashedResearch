#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionErrorComposer.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UIgnitionErrorComposer : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionErrorComposer();

    UFUNCTION(BlueprintCallable)
    static bool ExtractErrorString(int32 ErrorCode, FString& Value);
    
    UFUNCTION(BlueprintCallable)
    static bool ExtractErrorCode(const FString& InErrorString, int32& Value);
    
};

