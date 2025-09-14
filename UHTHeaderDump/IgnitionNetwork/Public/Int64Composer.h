#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "Int64Composer.generated.h"

class UBPInt64;
class UInt64Composer;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UInt64Composer : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForPush;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Ensure52BitPrecision;
    
    UInt64Composer();

    UFUNCTION(BlueprintCallable)
    void SetPrecisionMode(bool IsOnly52Bit);
    
    UFUNCTION(BlueprintCallable)
    void SetMode(bool IsForPush);
    
    UFUNCTION(BlueprintCallable)
    bool PushValue(int32 Value, int32 nBits);
    
    UFUNCTION(BlueprintCallable)
    bool PopValue(int32 nBits, int32& OutValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPushMode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool Is52BitPrecision() const;
    
    UFUNCTION(BlueprintCallable)
    static UBPInt64* ConvertToInt64(const UInt64Composer* InComposer);
    
    UFUNCTION(BlueprintCallable)
    static UInt64Composer* ConvertFromInt64(const UBPInt64* InValue);
    
    UFUNCTION(BlueprintCallable)
    void Clear();
    
};

