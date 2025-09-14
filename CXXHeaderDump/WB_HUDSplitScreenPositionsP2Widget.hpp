#ifndef UE4SS_SDK_WB_HUDSplitScreenPositionsP2Widget_HPP
#define UE4SS_SDK_WB_HUDSplitScreenPositionsP2Widget_HPP

class UWB_HUDSplitScreenPositionsP2Widget_C : public UHUDPositionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D8 (size: 0x8)
    class UWB_SplitScreenPlayerTagWidget_C* WB_SplitScreenPlayerTagWidget;            // 0x02E0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDSplitScreenPositionsP2Widget(int32 EntryPoint);
}; // Size: 0x2E8

#endif
