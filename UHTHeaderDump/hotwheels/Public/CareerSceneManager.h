#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "CareerScenePadSteadyLookKey.h"
#include "CareerScenePadTransLookKey.h"
#include "CareerSceneManager.generated.h"

class ACareerScenePadActor;
class ACareerSceneTile;
class UBoxComponent;
class UCareerSceneAnimHub;
class UCareerSceneDebugHub;
class UCareerSceneManagerConfig;
class UCareerSceneNavHub;
class UMaterialInterface;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ACareerSceneManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerSceneManagerConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* BoundsCompo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACareerSceneTile*> Tiles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> TileCompos;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerSceneNavHub* NavHub;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerSceneAnimHub* AnimHub;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerSceneDebugHub* DebugHub;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ACareerScenePadActor*> PadActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, ACareerScenePadActor*> PadActorMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACareerScenePadActor* CurrPad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACareerScenePadActor* SavedCurrPad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FCareerScenePadSteadyLookKey, UMaterialInterface*> PadSteadyMaterialCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FCareerScenePadTransLookKey, UMaterialInterface*> PadTransMaterialCache;
    
public:
    ACareerSceneManager(const FObjectInitializer& ObjectInitializer);

};

