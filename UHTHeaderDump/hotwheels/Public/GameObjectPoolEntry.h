#pragma once
#include "CoreMinimal.h"
#include "GameObjectPoolEntry.generated.h"

class IPoolableGameObject;
class UPoolableGameObject;

USTRUCT(BlueprintType)
struct FGameObjectPoolEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TScriptInterface<IPoolableGameObject> FaceWrap;
    
    HOTWHEELS_API FGameObjectPoolEntry();
};

