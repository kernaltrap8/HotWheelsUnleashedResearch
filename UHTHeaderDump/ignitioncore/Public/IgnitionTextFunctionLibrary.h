#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=DateTime -FallbackName=DateTime
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Timespan -FallbackName=Timespan
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "ETextCase.h"
#include "KeyTextPairStruct.h"
#include "IgnitionTextFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionTextFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionTextFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText ToUpper(const FText& Text);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText ToLower(const FText& Text);
    
    UFUNCTION(BlueprintCallable)
    static void StableSortByTexts(UPARAM(Ref) TArray<FKeyTextPairStruct>& Array, const bool Reversed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText LocalizeString(const FString& TextID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetLocalizedOrdinalSuffix(int32 Position);
    
    UFUNCTION(BlueprintCallable)
    static FString GetEllipsizedString(const FString& inString, int32 MaxCharacterWidth);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetCustomTextFromFile(const FString& CustomTextKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatTimespan(FTimespan Timespan);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatTimeMilliseconds(int32 Time, bool IncludeMilliSeconds, bool IncludeHours);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatTimeHMS(float Time, bool IncludeSeconds);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatTimeDelta(float Time, bool IncludeMilliSeconds, bool IncludeMinutes);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatTime(float Time, bool IncludeMilliSeconds, bool IncludeHours);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatSpeed(float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatDateTime(FDateTime DateTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText DateTimeToFormat(FDateTime InDateTime, const FString& FormatDataID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText ApplyTextCase(const FText& Text, ETextCase ETextCase);
    
};

