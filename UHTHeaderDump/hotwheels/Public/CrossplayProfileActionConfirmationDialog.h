#pragma once
#include "CoreMinimal.h"
#include "GameSpecificDialog.h"
#include "CrossplayProfileActionConfirmationDialog.generated.h"

class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCrossplayProfileActionConfirmationDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogMessageTextId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowCrossplayPlatformIcon;
    
public:
    UCrossplayProfileActionConfirmationDialog();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeData(const FName& InProfileName, const FName& InMessageTextId, const FName& InProfilePlatformName);
    
};

