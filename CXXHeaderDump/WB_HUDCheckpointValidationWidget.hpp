#ifndef UE4SS_SDK_WB_HUDCheckpointValidationWidget_HPP
#define UE4SS_SDK_WB_HUDCheckpointValidationWidget_HPP

class UWB_HUDCheckpointValidationWidget_C : public UHUDCheckpointCounterWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDCheckpointValidationWidget(int32 EntryPoint);
}; // Size: 0x2E0

#endif
