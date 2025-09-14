#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionReflection.generated.h"

class UEnum;
class UObject;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionReflection : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionReflection();

    UFUNCTION(BlueprintCallable)
    static bool SetNameProperty(UObject* InSubject, const FString& InPropertyPath, FName InValue);
    
    UFUNCTION(BlueprintCallable)
    static bool SetAnyStructNameProperty(const UObject* AnyStruct, FName PropertyName, FName PropertyValue);
    
    UFUNCTION(BlueprintCallable)
    static UEnum* GetEnumByName(const FName& EnumName);
    
    UFUNCTION(BlueprintCallable)
    static UClass* GetClassByName(FName ClassName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetAnyStructNameProperty(const UObject* AnyStruct, FName PropertyName, FName& PropertyValue);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UObject* ConstructObjectFromClassName(UObject* WorldContextObject, FName ClassName);
    
};

