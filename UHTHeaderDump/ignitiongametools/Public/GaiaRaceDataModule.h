#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
#include "BaseGaiaModule.h"
#include "GaiaCollisionData.h"
#include "GaiaFallenData.h"
#include "GaiaInputData.h"
#include "GaiaOutOfTrackData.h"
#include "GaiaTLDRData.h"
#include "GaiaRaceDataModule.generated.h"

class AActor;
class UBikeInputHandler;
class UPrimitiveComponent;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaRaceDataModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFullReport;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExportAsCSV;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExportPTTable;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGaiaCollisionData> Collisions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGaiaFallenData> Falls;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGaiaOutOfTrackData> OutOfTracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FGaiaInputData> Inputs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, bool> OutOfTrackVehiclesStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FGaiaTLDRData> TLDRDataMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UBikeInputHandler*> InputHandlersCache;
    
public:
    UGaiaRaceDataModule();

private:
    UFUNCTION(BlueprintCallable)
    void OnFallen(UBikeInputHandler* Sender);
    
    UFUNCTION(BlueprintCallable)
    void OnCollision(UPrimitiveComponent* InMyComp, AActor* InOther, UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit);
    
};

