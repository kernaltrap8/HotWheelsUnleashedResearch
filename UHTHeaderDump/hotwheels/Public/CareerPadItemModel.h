#pragma once
#include "CoreMinimal.h"
#include "ECareerEventDenomination.h"
#include "ECareerPadType.h"
#include "RaceTrack.h"
#include "SelectionItemModel.h"
#include "CareerPadItemModel.generated.h"

class UCareerPad;
class UObject;
class UTexture2D;

UCLASS(Blueprintable)
class HOTWHEELS_API UCareerPadItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerPad* InnerItem;
    
public:
    UCareerPadItemModel();

    UFUNCTION(BlueprintCallable)
    void RemoveIsNewFlag();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTraversable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsReachable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNew() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHidden() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullyCompleted() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDLCReleased() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDLCLocked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDLC() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCompleted() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    TSoftObjectPtr<UTexture2D> GetTrackTile(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSilverTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    FText GetRewardTexts(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetRaceTrackKey() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRaceTrack GetRaceTrack() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ECareerPadType GetPadType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetKey() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    FText GetHintText(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetGoldTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetFullCompletionText() const;
    
    UFUNCTION(BlueprintCallable)
    ECareerEventDenomination GetEventType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    FText GetEventName(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetDLC() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetDescriptionString() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBestLapTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetBaseCompletionText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DebugChildsToStr(bool InShowHidden) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanMoveFromThisPad() const;
    
};

