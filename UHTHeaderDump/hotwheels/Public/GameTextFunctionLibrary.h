#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "GameTextFunctionLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameTextFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGameTextFunctionLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RetrieveVehicleInfo(UObject* WorldContextObject, const FName& InVehicleKey, FString& OutVehicleNameID, FText& OutVehicleYear, FString& OutVehicleSeriesID, FName& OutManufacturerID, int32& OutDefaultRarityIndex, int32& OutSerialNumber);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText LocalizeUnknownItemTextIDWithSpaces(const FString& InTextId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText LocalizeUnknownItemTextID(const FString& InTextId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="InWorldContextObject"))
    static bool IsLocalizationUsingInches(const UObject* InWorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatTextAsFraction(const FText& Numerator, const FText& Denominator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatDate(int32 Day, int32 Month, int32 Year);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void FloatToTimeFormatHours(float InTime, FText& OutHours, FText& OutMin, FText& OutSec);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void FloatToTimeFormat(float InTime, FText& OutMin, FText& OutSec, FText& OutMillSec);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float ConvertRealCmToRealInches(float RealCmDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float ConvertEngineCmToRealInches(float EngineWorldCmDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float ConvertEngineCmToRealCm(float EngineWorldCmDistance);
    
};

