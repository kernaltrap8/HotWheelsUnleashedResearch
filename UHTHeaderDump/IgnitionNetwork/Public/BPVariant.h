#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EPropertyTypeCheck.h"
#include "EVariantType.h"
#include "BPVariant.generated.h"

class UBPInt64;
class UBPVariant;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UBPVariant : public UObject {
    GENERATED_BODY()
public:
    UBPVariant();

    UFUNCTION(BlueprintCallable)
    void SetValue(const UBPVariant* Value);
    
    UFUNCTION(BlueprintCallable)
    void SetStringValue(const FString& InData);
    
    UFUNCTION(BlueprintCallable)
    void SetIntValue(int32 InData);
    
    UFUNCTION(BlueprintCallable)
    void SetInt64Value(const UBPInt64* InValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFloatValue(float InData);
    
    UFUNCTION(BlueprintCallable)
    void SetBoolValue(bool InData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EVariantType::Type> GetType() const;
    
    UFUNCTION(BlueprintCallable)
    void GetStringValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, FString& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetIntValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, int32& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetInt64Value(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, UBPInt64*& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetFloatValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, float& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetBoolValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, bool& OutData);
    
};

