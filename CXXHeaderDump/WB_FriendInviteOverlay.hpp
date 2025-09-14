#ifndef UE4SS_SDK_WB_FriendInviteOverlay_HPP
#define UE4SS_SDK_WB_FriendInviteOverlay_HPP

class UWB_FriendInviteOverlay_C : public UIgnitionDialog
{
    class UWidgetAnimation* AnimationEnter;                                           // 0x03D0 (size: 0x8)
    class UImage* Image_302;                                                          // 0x03D8 (size: 0x8)
    class UIgnitionTextBlock* InvitationText;                                         // 0x03E0 (size: 0x8)

    void ShowInviteSent(FString Name);
}; // Size: 0x3E8

#endif
