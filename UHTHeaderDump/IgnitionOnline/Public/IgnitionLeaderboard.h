#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=SoftClassPath -FallbackName=SoftClassPath
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=SessionPropertyKeyPair -FallbackName=SessionPropertyKeyPair
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EIgnitionLeaderboardFocus.h"
#include "IgnitionLeaderboardOperationSingleDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionLeaderboard.generated.h"

class UIgnitionLeaderboardRow;

UCLASS(Abstract, Blueprintable, Config=Game)
class IGNITIONONLINE_API UIgnitionLeaderboard : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GameLeaderboardId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsChallenge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionLeaderboardRow*> Rows;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TotalRowsCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayerRank;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PageIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionLeaderboardFocus focus;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxVisibleRows;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSoftClassPath LeaderboardRowClassPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLeaderboardRow> LeaderboardRowClass;
    
public:
    UIgnitionLeaderboard();

    UFUNCTION(BlueprintCallable)
    void UploadRecordWithAdditionalData(UPARAM(Ref) TArray<FSessionPropertyKeyPair>& Properties, UPARAM(Ref) FString& Base64BinaryData, const FIgnitionLeaderboardOperationSingleDelegate& Callback);
    
    UFUNCTION(BlueprintCallable)
    void UploadRecord(UPARAM(Ref) TArray<FSessionPropertyKeyPair>& Properties, const FIgnitionLeaderboardOperationSingleDelegate& Callback);
    
    UFUNCTION(BlueprintCallable)
    bool TopPage();
    
    UFUNCTION(BlueprintCallable)
    bool PlayerPage();
    
    UFUNCTION(BlueprintCallable)
    bool PageUp();
    
    UFUNCTION(BlueprintCallable)
    bool PageDown();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlayerRanked() const;
    
    UFUNCTION(BlueprintCallable)
    bool GetUserRow(const FBPUniqueNetId& UserId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalRowsCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalPages() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetSuggestedRow(int32 InRank);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPlayerRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPageIndex() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxVisibleRows() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetLastPageIndex() const;
    
    UFUNCTION(BlueprintCallable)
    void Clear();
    
};

