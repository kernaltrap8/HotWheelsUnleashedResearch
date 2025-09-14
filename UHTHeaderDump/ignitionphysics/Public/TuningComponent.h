#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "TuningAction.h"
#include "TuningComponentEntryUpdatedDelegateDelegate.h"
#include "TuningEntry.h"
#include "TuningComponent.generated.h"

class UDataTable;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONPHYSICS_API UTuningComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTuningEntry> Entries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTuningAction> Actions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Categories;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActiveCategoryUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActiveCategoryDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 ActiveCategoryIndex;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTuningComponentEntryUpdatedDelegate TuningComponentEntryUpdatedEvent;
    
    UTuningComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetValueRange(const FString& inString, float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetValue(FName Name, float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetDefaults(const UDataTable* InDefaults);
    
    UFUNCTION(BlueprintCallable)
    void SetData(const UDataTable* InData, bool InAppend);
    
    UFUNCTION(BlueprintCallable)
    void SetActions(const UDataTable* InData, bool InAppend);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasValue(FName Name) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetValue(FName Name) const;
    
    UFUNCTION(BlueprintCallable)
    FTuningEntry GetOrCreateEntry(FName Name);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetActiveCategory() const;
    
    UFUNCTION(BlueprintCallable)
    void ClearData();
    
    UFUNCTION(BlueprintCallable)
    void ClearActions();
    
    UFUNCTION(BlueprintCallable)
    void ApplySingleEntryValue(FName Name, float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void ApplySettings(bool InForceRefresh);
    
};

