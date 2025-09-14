#ifndef UE4SS_SDK_WB_NavBarVerticalWidget_HPP
#define UE4SS_SDK_WB_NavBarVerticalWidget_HPP

class UWB_NavBarVerticalWidget_C : public UGameSpecificNavigationBar
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02E0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02E8 (size: 0x8)
    class UNavigationButtonSlot* NavigationButtonSlot;                                // 0x02F0 (size: 0x8)
    class UNavigationButtonSlot* NavigationButtonSlot_0;                              // 0x02F8 (size: 0x8)
    class UNavigationButtonSlot* NavigationButtonSlot_1;                              // 0x0300 (size: 0x8)
    class UNavigationButtonSlot* NavigationButtonSlot_2;                              // 0x0308 (size: 0x8)
    class UNavigationButtonSlot* NavigationButtonSlot_-1;                             // 0x0310 (size: 0x8)
    class UVerticalBox* VerticalBox;                                                  // 0x0318 (size: 0x8)

    void InitialinitializeSlots();
    void OnInitialized();
    void ExecuteUbergraph_WB_NavBarVerticalWidget(int32 EntryPoint);
}; // Size: 0x320

#endif
