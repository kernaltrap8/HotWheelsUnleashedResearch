#ifndef UE4SS_SDK_WB_DialogPlayerActionConfirmationCrossPlay_HPP
#define UE4SS_SDK_WB_DialogPlayerActionConfirmationCrossPlay_HPP

class UWB_DialogPlayerActionConfirmationCrossPlay_C : public UCrossplayProfileActionConfirmationDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0498 (size: 0x8)
    class UIgnitionTextBlock* DialogMessageText;                                      // 0x04A0 (size: 0x8)
    class UConfigurableHorizontalBox* HorizontalButtonListBox;                        // 0x04A8 (size: 0x8)
    class UImage* ImgDevice;                                                          // 0x04B0 (size: 0x8)
    class UIgnitionTextBlock* PlayerNameText;                                         // 0x04B8 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_DialogPlayerActionConfirmationCrossPlay_0(class UWB_ButtonListCenteredWidget_C* ButtonListWidget);
    void SetupPlatformIcon();
    void ButtonListWidget_Event_0(class UWB_ButtonListCenteredWidget_C* ButtonListWidget);
    void OnInitialized();
    void RefreshUI();
    void ExecuteUbergraph_WB_DialogPlayerActionConfirmationCrossPlay(int32 EntryPoint);
}; // Size: 0x4C0

#endif
