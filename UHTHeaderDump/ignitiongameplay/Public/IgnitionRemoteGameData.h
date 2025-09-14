#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionRemoteGameData.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionRemoteGameData : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString UniqueName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString FileId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString OwnerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString FriendlyName;
    
    UPROPERTY(EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    double LastModifiedDate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> AdditionalFileIds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool Persistent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString MajorFileVersion;
    
    UPROPERTY(EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int64 FileVersion;
    
public:
    UIgnitionRemoteGameData();

    UFUNCTION(BlueprintCallable)
    void SetUniqueName(const FString& InUniqueName);
    
    UFUNCTION(BlueprintCallable)
    void SetFriendlyName(const FString& InFriendlyName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLikedByCurrentUser() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsContentBlocked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBanned() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetUniqueName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetOwnerId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumLikes() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumDownloads() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetFriendlyName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetFileId() const;
    
};

