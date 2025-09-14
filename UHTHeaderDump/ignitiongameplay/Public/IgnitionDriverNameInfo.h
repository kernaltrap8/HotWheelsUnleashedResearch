#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionDriverNameInfo.generated.h"

class AIgnitionCompetitor;
class AIgnitionVehiclePawn;
class UIgnitionDriverNameManagerComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionDriverNameInfo : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDriverNameManagerComponent* OwnerDriverNameManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsShown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceFromPlayerCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionVehiclePawn> VehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText DriverName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsSpecialOpponent;
    
    UIgnitionDriverNameInfo();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupDriverNameInfo(AIgnitionCompetitor* InCompetitor);
    
    UFUNCTION(BlueprintCallable)
    void Initialize(UIgnitionDriverNameManagerComponent* InOwnerDriverNameManager, AIgnitionCompetitor* InCompetitor);
    
};

