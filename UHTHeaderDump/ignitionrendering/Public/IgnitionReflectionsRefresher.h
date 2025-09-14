#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionReflectionsRefresher.generated.h"

class UReflectionCaptureComponent;

UCLASS(Blueprintable, Config=Game)
class IGNITIONRENDERING_API UIgnitionReflectionsRefresher : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UReflectionCaptureComponent*> ReflectionCapturesArray;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxInstancesToUpdate;
    
public:
    UIgnitionReflectionsRefresher();

};

