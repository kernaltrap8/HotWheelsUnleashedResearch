#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EIgnitionDBColumnType.h"
#include "IgnitionResultSet.generated.h"

UCLASS(Blueprintable, NotPlaceable)
class IGNITIONGAMEPLAY_API UIgnitionResultSet : public UObject {
    GENERATED_BODY()
public:
    UIgnitionResultSet();

    UFUNCTION(BlueprintCallable)
    void ReleaseMemory();
    
    UFUNCTION(BlueprintCallable)
    void MoveToFirst();
    
    UFUNCTION(BlueprintCallable)
    bool MoveNext();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNull(const FString& Column) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAtEnd() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetString(const FString& Column) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRecordCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetInt(const FString& Column) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFloat(const FString& Column) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<FString, TEnumAsByte<EIgnitionDBColumnType::Type>> GetColumnNamesAndTypes() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetColumnNames() const;
    
};

