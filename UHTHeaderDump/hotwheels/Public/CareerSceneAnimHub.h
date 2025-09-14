#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CareerSceneAnimHub.generated.h"

class UCareerSceneAnimBase;

UCLASS(Blueprintable)
class UCareerSceneAnimHub : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UCareerSceneAnimBase*> Pendings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UCareerSceneAnimBase*> Actives;
    
public:
    UCareerSceneAnimHub();

};

