#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "NodeCheckInfo.h"
#include "IgnitionAINodeCheckComponent.generated.h"

class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionAINodeCheckComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FNodeCheckInfo> ItemsArray;
    
    UIgnitionAINodeCheckComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnRegisterObject(const UObject* InObject);
    
    UFUNCTION(BlueprintCallable)
    void RegisterObject(const UObject* InObject, bool InActivationSuccess);
    
    UFUNCTION(BlueprintCallable)
    bool IsActivationSucceded(const UObject* InObject);
    
};

