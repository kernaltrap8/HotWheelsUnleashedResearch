#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ChallengeDescriptor.generated.h"

class UBPVariant;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UChallengeDescriptor : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName m_oChallengeId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName m_leaderboardId;
    
    UChallengeDescriptor();

protected:
    UFUNCTION(BlueprintCallable)
    void GetProperty(const FString& InJsonName, UBPVariant* oValue);
    
    UFUNCTION(BlueprintCallable)
    void GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue);
    
};

