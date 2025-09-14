#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=NetworkObject -FallbackName=NetworkObject
#include "IgnitionResultItem.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionResultItem : public UNetworkObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BestTimesNumber;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsDisconnected;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<float> BestTimes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<float> SessionTimes;
    
public:
    UIgnitionResultItem();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PrintResult();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTotalTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSessionTimeResultNum() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSessionTimeResult(const int32 ResultIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBestTimeResultNum() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBestTimeResult(const int32 ResultIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Clear();
    
    UFUNCTION(BlueprintCallable)
    bool AddTimeResult(const float Time);
    
};

