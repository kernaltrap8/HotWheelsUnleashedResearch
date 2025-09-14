#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=CustomActors -FallbackName=CustomActors
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=ignitionpathobjects -FallbackName=ignitionpathobjects
#include "Templates/SubclassOf.h"
#include "IgnitionPathSpecialObjects.generated.h"

class AActor;
class UIgnitionPathInstanceMesh;
class UIgnitionSplineMeshComponent;
class UInstancedStaticMeshComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class IGNITIONPATHOBJECTS_API UIgnitionPathSpecialObjects : public Uignitionpathobjects {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> CapMeshes;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> PillarMeshes;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineMeshComponent*> PillarMiddleMeshes;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineMeshComponent*> TrackJunctionsMeshes;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UInstancedStaticMeshComponent*> SpecialMeshes;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<AActor>, FCustomActors> SpecialActors;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UInstancedStaticMeshComponent*> PosedMeshes;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<AActor>, FCustomActors> PosedActors;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<AActor>, FCustomActors> SpecialCustomActors;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<AActor>, FCustomActors> SpecialHiddenCustomActors;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineMeshComponent*> Deformables;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionPathInstanceMesh* JunctionsInstanceMesh;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionPathInstanceMesh* DeformableOIInstanceMesh;
    
public:
    UIgnitionPathSpecialObjects();

};

