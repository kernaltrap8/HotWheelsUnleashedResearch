#ifndef UE4SS_SDK_WB_DecalSelectionPage_HPP
#define UE4SS_SDK_WB_DecalSelectionPage_HPP

class UWB_DecalSelectionPage_C : public USimpleSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0310 (size: 0x8)
    class UUniformGridPanel* Grid;                                                    // 0x0318 (size: 0x8)
    class UWB_ButtonArrowScroll_C* WB_ButtonArrowScroll_Down;                         // 0x0320 (size: 0x8)
    class UWB_ButtonArrowScroll_C* WB_ButtonArrowScroll_Up;                           // 0x0328 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_DecalSelectionPage(int32 EntryPoint);
}; // Size: 0x330

#endif
