#ifndef UE4SS_SDK_WB_OnlineFriendlistPage_HPP
#define UE4SS_SDK_WB_OnlineFriendlistPage_HPP

class UWB_OnlineFriendlistPage_C : public UGameInviteFriendDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0428 (size: 0x8)
    class UWB_ButtonNavLeftWidget_C* Back;                                            // 0x0430 (size: 0x8)
    class UCanvasPanel* CanvasPanel_1;                                                // 0x0438 (size: 0x8)
    class UWB_ButtonNavLeftWidget_C* Invite;                                          // 0x0440 (size: 0x8)
    class UWB_ButtonFriendlist_C* OfflineListHeader;                                  // 0x0448 (size: 0x8)
    class UWB_ButtonFriendlist_C* OnlineListHeader;                                   // 0x0450 (size: 0x8)
    class UScrollBox* ScrollBox;                                                      // 0x0458 (size: 0x8)
    class UWB_FriendInviteErrorOverlay_C* WB_FriendInviteErrorOverlay;                // 0x0460 (size: 0x8)
    class UWB_FriendInviteOverlay_C* WB_FriendInviteOverlay;                          // 0x0468 (size: 0x8)
    class UWB_PleaseWaitDialog_C* WB_PleaseWaitDialog;                                // 0x0470 (size: 0x8)

    void Construct();
    void OnFriendInviteAnimationEnd();
    void OnHeaderButtonFocused(class UIgnitionButtonUserWidget* Button, bool HasFocus);
    void OnHeaderButtonUnfocused(class UIgnitionButtonUserWidget* Button, bool HasFocus);
    void Destruct();
    void OnInviteSuccess(FString Name);
    void OnInviteError(FString Name);
    void OnFriendsRetrieved();
    void ExecuteUbergraph_WB_OnlineFriendlistPage(int32 EntryPoint);
}; // Size: 0x478

#endif
