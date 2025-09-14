#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Character -FallbackName=Character
#include "IgnitionCodingStandardExampleActor.generated.h"

class USkeletalMeshComponent;

UCLASS(Blueprintable)
class AIgnitionCodingStandardExampleActor : public ACharacter {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* MyMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_WantsToSprint, meta=(AllowPrivateAccess=true))
    bool WantsToSprint;
    
public:
    AIgnitionCodingStandardExampleActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_WantsToSprint();
    
};

