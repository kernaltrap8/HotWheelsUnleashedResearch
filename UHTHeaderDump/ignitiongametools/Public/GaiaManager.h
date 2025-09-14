#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "GaiaConfigurationData.h"
#include "GaiaConfigurator.h"
#include "GaiaOptionsParser.h"
#include "Templates/SubclassOf.h"
#include "GaiaManager.generated.h"

class AIgnitionVehiclePawn;
class UBaseGaiaModule;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMETOOLS_API UGaiaManager : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UBaseGaiaModule>> ModulesClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGaiaConfigurator GaiaConfigurator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeOutTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DefaultOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionVehiclePawn*> VEHICLES;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBaseGaiaModule*> SpawnedModules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGaiaOptionsParser OptionParser;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGaiaConfigurationData CurrentData;
    
public:
    UGaiaManager(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void Timeout();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* VehiclePawn, int32 Lap, bool bValidLap);
    

    // Fix for true pure virtual functions not being implemented
};

