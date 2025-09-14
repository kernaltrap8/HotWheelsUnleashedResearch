#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "ECarSuffixType.h"
#include "EDLCDetailType.h"
#include "GameLocalization.generated.h"

class UGameLocalization;
class UIgnitionTextBlock;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameLocalization : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UGameLocalization();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="InWorldContextObject"))
    static UGameLocalization* Get(const UObject* InWorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void FillPlayerNameText(UIgnitionTextBlock* TextBlock, const FString& InPlayerName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateVehicleWith_TM_Name(const FName& InVehicleName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateVehicleWith_R_Name(const FName& InVehicleName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateVehicleSelectionInfoImmunityDescription(const FName& InImmunityDescriptionId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateVehicleNameWithSymbol(const FName& InVehicleName, ECarSuffixType Suffix) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateVehicleName(const FName& InVehicleName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateTrackEditorModuleName(const FName& InModuleKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateTrackEditorInteractiveObjectName(const FName& InInteractiveObjectKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateTrackEditorCustomization(const FName& InCustomizationKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateTrackDifficultyName(const FName& InTrackDifficultyKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateSeriesName(const FName& InSeriesName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateRarityName(int32 InRarityIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateProfileTagName(const FName& InTagKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateProfileCardName(const FName& InCardKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateProfileBackgroundName(const FName& InBackgroundKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateProfileAvatarName(const FName& InAvatarKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateOfficialTrackName(const FName& InTrackKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateManufacturerName(const FName& InManufacturerName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateEnvironmentName(const FName& InEnvironmentKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateDLCName(const FName& InDLCKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateDLCDetail(const FName& InItemKey, EDLCDetailType DLCDetailType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateDLCDescription(const FName& InDLCKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateCareerVehicleRewardDescription(const FName& InRewardVehicleKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateCareerRewardType(const FName& InRewardTypeKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateCareerRewardDescription(const FName& InRewardGenericKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateCareerPadName(const FName& InCareerPadKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateCareerPadHint(const FName& InCareerPadKey) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateBasementVariantValue(const FName& InTabValue) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateBasementSlotName(const FName& InTabValue) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString DecorateBasementAreaTabValue(const FName& InTabValue) const;
    
};

