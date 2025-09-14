#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationElement -FallbackName=IgnitionCustomizationElement
#include "DamageReceivedDelegateDelegate.h"
#include "IgnitionDamageableComponent.h"
#include "LogicalDamageEntry.h"
#include "DamageComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UDamageComponent : public UIgnitionActorComponent, public IIgnitionDamageableComponent, public IIgnitionCustomizationElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLogicalDamageEntry> LogicalEntries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanBreakUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VehicleBreakUpThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaximumRepairTime;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDamageReceivedDelegate OnDamageReceived;
    
    UDamageComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ResetDamagedZone(FName Zone);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetExtimatedRepairTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentDamageSum() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnableDamage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisableDamage();
    
    UFUNCTION(BlueprintCallable)
    void ApplyDamage(float Value, FName Zone);
    

    // Fix for true pure virtual functions not being implemented
};

