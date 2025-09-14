#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "Templates/SubclassOf.h"
#include "IgnitionAsyncTasksFsmStateBehavior.generated.h"

class UIgnitionAsyncTaskObject;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionAsyncTasksFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UIgnitionAsyncTaskObject>> LoadingActorsClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAsyncTaskObject*> LoadingActorsObjects;
    
public:
    UIgnitionAsyncTasksFsmStateBehavior();

protected:
    UFUNCTION(BlueprintCallable)
    void OnLoaderActorsEnded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEnded();
    
};

