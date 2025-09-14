#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "DebugShowInfo.h"
#include "IgnitionDebugShowComponent.generated.h"

class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionDebugShowComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDebugShowInfo> DebugShowArray;
    
    UIgnitionDebugShowComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnRegisterObject(const UObject* InObject);
    
    UFUNCTION(BlueprintCallable)
    void SetDebugVisibility(const UObject* InObject, bool InShowDebug);
    
    UFUNCTION(BlueprintCallable)
    void RegisterObject(const UObject* InObject, bool InShowDebug);
    
    UFUNCTION(BlueprintCallable)
    bool IsDebugShowed(const UObject* InObject);
    
};

