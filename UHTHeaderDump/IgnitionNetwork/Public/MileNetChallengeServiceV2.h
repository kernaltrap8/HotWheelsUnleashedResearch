#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=DateTime -FallbackName=DateTime
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "BoolAndNameDelegateDelegate.h"
#include "BoolOneParamDelegateDelegate.h"
#include "MileNetChallengeServiceV2.generated.h"

class UChallengeDescriptorV2;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UMileNetChallengeServiceV2 : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoolAndNameDelegate OnChallengeEnlisted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoolOneParamDelegate OnCurrentChallengesRetrived;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoolOneParamDelegate OnPreviousChallengesRetrived;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UChallengeDescriptorV2*> CurrentChallenges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UChallengeDescriptorV2*> PreviousChallenges;
    
public:
    UMileNetChallengeServiceV2();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasCurrentChallenge() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetTime(bool bUtcTime) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetPreviousChallenges(TArray<UChallengeDescriptorV2*>& o_aChallenges) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetCurrentChallenges(TArray<UChallengeDescriptorV2*>& o_aChallenges) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetCurrentChallengeEndTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UChallengeDescriptorV2* GetChallengeFromId(const FName& i_oEventId) const;
    
    UFUNCTION(BlueprintCallable)
    void FetchPreviousChallenges(bool i_bForced);
    
    UFUNCTION(BlueprintCallable)
    void FetchCurrentChallenges(bool i_bForced);
    
    UFUNCTION(BlueprintCallable, Exec)
    void EnlistForChallenge(const FName& i_oEventId);
    
};

