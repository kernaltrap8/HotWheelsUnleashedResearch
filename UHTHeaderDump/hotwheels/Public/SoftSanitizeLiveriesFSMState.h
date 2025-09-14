#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "SoftSanitizeLiveriesFSMState.generated.h"

class ULiveryRemoteGameDataManager;
class UOnlineSessionManager;
class UVehicleCollectionManager;

UCLASS(Blueprintable)
class USoftSanitizeLiveriesFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULiveryRemoteGameDataManager* LiveryManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UOnlineSessionManager* SessionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UVehicleCollectionManager* VehicleCollectionManager;
    
public:
    USoftSanitizeLiveriesFSMState();

};

