#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EPropertyTypeCheck.h"
#include "EVariantType.h"
#include "PropertyKeyPair.generated.h"

class UBPInt64;
class UBPVariant;
class UPropertyKeyPair;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UPropertyKeyPair : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UBPVariant* Data;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPropertyKeyPair();

    UFUNCTION(BlueprintCallable)
    void SetVariant(UBPVariant* InData);
    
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
    
    UFUNCTION(BlueprintCallable)
    UBPVariant* GetVariant();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EVariantType::Type> GetType() const;
    
    UFUNCTION(BlueprintCallable)
    void GetStringValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, FString& OutData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetKey() const;
    
    UFUNCTION(BlueprintCallable)
    void GetIntValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, int32& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetInt64Value(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, UBPInt64*& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetFloatValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, float& OutData);
    
    UFUNCTION(BlueprintCallable)
    void GetBoolValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, bool& OutData);
    
    UFUNCTION(BlueprintCallable)
    static UPropertyKeyPair* ConstructInt(FName PropertyKey, int32 Value, UObject* Outer);
    
    UFUNCTION(BlueprintCallable)
    static UPropertyKeyPair* ConstructFloat(FName PropertyKey, float Value, UObject* Outer);
    
    UFUNCTION(BlueprintCallable)
    static UPropertyKeyPair* Construct(FName PropertyKey, UObject* Outer);
    
};

