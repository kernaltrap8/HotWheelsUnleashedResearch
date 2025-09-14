#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionRaceElementSpawnerComponent -FallbackName=IgnitionRaceElementSpawnerComponent
#include "Templates/SubclassOf.h"
#include "GameRaceElementSpawnerComponent.generated.h"

class AActor;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameRaceElementSpawnerComponent : public UIgnitionRaceElementSpawnerComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> RaceElementsToSpawnOfflineOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> RaceElementsToSpawnOnlineOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> RaceElementsToSpawnOnDedicatedServerOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> RaceElementsToSpawnPlayerOneOnly;
    
    UGameRaceElementSpawnerComponent(const FObjectInitializer& ObjectInitializer);

};

