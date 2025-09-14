#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatform -FallbackName=EIgnitionPlatform
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGhostManagerComponent -FallbackName=IgnitionGhostManagerComponent
#include "GhostPlatformSpecificSettings.h"
#include "OnGhostVisibilityChangedDelegate.h"
#include "GameGhostManagerComponent.generated.h"

class ATimeAttackCompetition;
class UGameTimeUploadComponent;
class UGhostSaveDataManager;
class UInputComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameGhostManagerComponent : public UIgnitionGhostManagerComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGhostVisibilityChanged OnGhostVisibilityChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EIgnitionPlatform, FGhostPlatformSpecificSettings> PlatformSpecificSettings;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameTimeUploadComponent* TimeUploadComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGhostSaveDataManager* GhostSaveDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATimeAttackCompetition* TimeAttackCompetition;
    
    UPROPERTY(BlueprintReadWrite, DuplicateTransient, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UInputComponent* InputComponent;
    
public:
    UGameGhostManagerComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void HandleTimeBeaten(UIgnitionGhostManagerComponent* InGhostManager, int32 InGhostIndex, bool InUpdated);
    
    UFUNCTION(BlueprintCallable)
    void ChangeGhostVisibility();
    
};

