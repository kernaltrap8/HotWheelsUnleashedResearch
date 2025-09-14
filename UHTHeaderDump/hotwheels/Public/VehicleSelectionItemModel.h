#pragma once
#include "CoreMinimal.h"
#include "CollectionVehicleModelUIData.h"
#include "RacingSeasonItemModelData.h"
#include "SelectionItemModel.h"
#include "VehicleModelUIData.h"
#include "VehicleSelectionItemModel.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class HOTWHEELS_API UVehicleSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCollectionVehicleModelUIData CollectionVehicleData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleModelUIData VehicleData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsVehicleOwned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LiveryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRacingSeasonItemModelData RacingSeasonData;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* LiveryTexture;
    
public:
    UVehicleSelectionItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetSnapshotTexture();
    
};

