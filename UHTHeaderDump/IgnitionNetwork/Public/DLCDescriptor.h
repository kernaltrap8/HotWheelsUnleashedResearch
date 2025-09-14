#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
#include "DLCDescriptor.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UDLCDescriptor : public UObject {
    GENERATED_BODY()
public:
    UDLCDescriptor();

    UFUNCTION(BlueprintCallable)
    void UpdateState(TEnumAsByte<EDLCState::Type> InState);
    
    UFUNCTION(BlueprintCallable)
    void SetReleased(bool InIsReleased);
    
    UFUNCTION(BlueprintCallable)
    void SetPlatformId(const FString& InPlatformId);
    
    UFUNCTION(BlueprintCallable)
    void SetJoinRequestBitMaskOffset(int32 InJoinRequestBitMaskOffset);
    
    UFUNCTION(BlueprintCallable)
    void SetId(FName InId);
    
    UFUNCTION(BlueprintCallable)
    void SetAffectsMultiplayer(bool InAffectsMultiplayer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValid() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsReleased() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EDLCState::Type> GetState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetPlatformID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetJoinRequestBitMaskOffset() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AffectsMultiplayer() const;
    
};

