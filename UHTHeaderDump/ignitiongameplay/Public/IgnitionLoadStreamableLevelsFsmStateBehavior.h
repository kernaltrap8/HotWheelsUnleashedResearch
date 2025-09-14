#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "AllStreamableLevelsLoadedDelegate.h"
#include "IgnitionLoadableFsmStateBehavior.h"
#include "IgnitionLoadStreamableLevelsFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionLoadStreamableLevelsFsmStateBehavior : public UIgnitionFsmStateBehavior, public IIgnitionLoadableFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAllStreamableLevelsLoaded OnAllStreamableLevelsLoaded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LevelsToLoad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IgnoreMatchChanges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShouldSetHostFinishedLoading;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Weight;
    
    UIgnitionLoadStreamableLevelsFsmStateBehavior();

protected:
    UFUNCTION(BlueprintCallable)
    void OnLevelStreamed();
    
    UFUNCTION(BlueprintCallable)
    void OnLevelLoaded();
    

    // Fix for true pure virtual functions not being implemented
};

