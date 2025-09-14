#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
#include "BPDownloadableContentDescriptor.generated.h"

class UBPVariant;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UBPDownloadableContentDescriptor : public UObject {
    GENERATED_BODY()
public:
    UBPDownloadableContentDescriptor();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupProperties(bool& IsValid);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EDLCState::Type> GetState() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void GetProperty(const FString& InJsonName, UBPVariant* oValue);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetPlatformID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetId() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue);
    
};

