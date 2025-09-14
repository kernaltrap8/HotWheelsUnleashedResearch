#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=DateTime -FallbackName=DateTime
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ChallengeDescriptorV2.generated.h"

class UBPVariant;
class UChallengeDescriptorV2;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UChallengeDescriptorV2 : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName m_oChallengeId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ChallengeName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDateTime From;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDateTime To;
    
public:
    UChallengeDescriptorV2();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCurrent() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetToLocal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetTo() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void GetProperty(const FString& InJsonName, UBPVariant* oValue) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetFromLocal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetFrom() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetChallengeName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetChallengeId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue) const;
    
    UFUNCTION(BlueprintCallable)
    static FString ConvertDescriptorDataToString(UChallengeDescriptorV2* Descriptor);
    
};

