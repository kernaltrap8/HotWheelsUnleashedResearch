#ifndef UE4SS_SDK_WB_CheckpointValidationMsgWidget_HPP
#define UE4SS_SDK_WB_CheckpointValidationMsgWidget_HPP

class UWB_CheckpointValidationMsgWidget_C : public UHUDValidationCheckpointMissingWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02B8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02C0 (size: 0x8)

    void Construct();
    void ShowMessage();
    void ExecuteUbergraph_WB_CheckpointValidationMsgWidget(int32 EntryPoint);
}; // Size: 0x2C8

#endif
