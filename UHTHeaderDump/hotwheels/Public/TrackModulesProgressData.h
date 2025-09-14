#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "TrackModuleProgressTuple.h"
#include "TrackModulesProgressData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackModulesProgressData : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FTrackModuleProgressTuple> UnlockedModulesArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TSet<FName> DLCModulesOwned;
    
    UTrackModulesProgressData();

};

