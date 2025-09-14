#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "BPInt64.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UBPInt64 : public UObject {
    GENERATED_BODY()
public:
    UBPInt64();

    UFUNCTION(BlueprintCallable)
    void SetLow(int32 InValue);
    
    UFUNCTION(BlueprintCallable)
    void SetHigh(int32 InValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetLow() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetHigh() const;
    
};

