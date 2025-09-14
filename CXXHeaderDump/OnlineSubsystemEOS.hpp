#ifndef UE4SS_SDK_OnlineSubsystemEOS_HPP
#define UE4SS_SDK_OnlineSubsystemEOS_HPP

#include "OnlineSubsystemEOS_enums.hpp"

struct FEOSUserInterface_CandidateEOSAccount
{
    FText DisplayName;                                                                // 0x0000 (size: 0x18)

}; // Size: 0xB0

class IEOSNativePlatform : public IInterface
{
}; // Size: 0x28

class IEOSUserInterface_EnterDevicePinCode : public IInterface
{

    void SetupUserInterface(class UEOSUserInterface_EnterDevicePinCode_Context* Context, FString VerificationUrl, FString PinCode);
}; // Size: 0x28

class IEOSUserInterface_LinkEOSAccountsAgainstEAS : public IInterface
{

    void SetupUserInterface(class UEOSUserInterface_LinkEOSAccountsAgainstEAS_Context* Context, const TArray<FEOSUserInterface_CandidateEOSAccount>& AvailableCandidates);
}; // Size: 0x28

class IEOSUserInterface_SelectEOSAccount : public IInterface
{

    void SetupUserInterface(class UEOSUserInterface_SelectEOSAccount_Context* Context, const TArray<FEOSUserInterface_CandidateEOSAccount>& AvailableCandidates);
}; // Size: 0x28

class IEOSUserInterface_SwitchToEASAccount : public IInterface
{

    void SetupUserInterface(class UEOSUserInterface_SwitchToEASAccount_Context* Context, FString EpicAccountName);
}; // Size: 0x28

class UEOSGetPlayerAvatar : public UBlueprintAsyncActionBase
{
    FEOSGetPlayerAvatarOnComplete OnComplete;                                         // 0x0030 (size: 0x10)
    void EOSGetPlayerAvatarCompletePin(class UTexture2D* Avatar);
    class UObject* WorldContextObject;                                                // 0x0040 (size: 0x8)
    FUniqueNetIdRepl UserId;                                                          // 0x0048 (size: 0x28)
    class UTexture2D* DefaultAvatar;                                                  // 0x0070 (size: 0x8)

    class UEOSGetPlayerAvatar* GetPlayerAvatar(const class UObject* WorldContextObject, const FUniqueNetIdRepl& UserId, class UTexture2D* DefaultAvatar);
}; // Size: 0x78

class UEOSNetConnection : public UNetConnection
{
}; // Size: 0x1B08

class UEOSNetDriver : public UIpNetDriver
{
}; // Size: 0x800

class UEOSUserInterface_EnterDevicePinCode_Context : public UObject
{

    void CancelLogin();
}; // Size: 0x38

class UEOSUserInterface_LinkEOSAccountsAgainstEAS_Context : public UObject
{

    void SelectedCandidates(TArray<FEOSUserInterface_CandidateEOSAccount> SelectedCandidates);
}; // Size: 0x38

class UEOSUserInterface_SelectEOSAccount_Context : public UObject
{

    void SelectCandidate(FEOSUserInterface_CandidateEOSAccount SelectedCandidate);
}; // Size: 0x38

class UEOSUserInterface_SwitchToEASAccount_Context : public UObject
{

    void SelectChoice(EEOSUserInterface_SwitchToEASAccount_Choice SelectedChoice);
}; // Size: 0x38

class UEOSUserWidget : public UUserWidget
{
}; // Size: 0x278

#endif
