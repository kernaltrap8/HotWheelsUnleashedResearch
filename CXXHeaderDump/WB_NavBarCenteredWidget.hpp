#ifndef UE4SS_SDK_WB_NavBarCenteredWidget_HPP
#define UE4SS_SDK_WB_NavBarCenteredWidget_HPP

class UWB_NavBarCenteredWidget_C : public UGameSpecificNavigationBar
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02E0 (size: 0x8)
    class UHorizontalBox* HorizontalBox;                                              // 0x02E8 (size: 0x8)
    class UNamedSlot* NamedSlot00;                                                    // 0x02F0 (size: 0x8)
    class UNamedSlot* NamedSlot01;                                                    // 0x02F8 (size: 0x8)
    class UNamedSlot* NamedSlot02;                                                    // 0x0300 (size: 0x8)
    class UNamedSlot* NamedSlot03;                                                    // 0x0308 (size: 0x8)
    class UNamedSlot* NamedSlot04;                                                    // 0x0310 (size: 0x8)
    class UNamedSlot* NamedSlot05;                                                    // 0x0318 (size: 0x8)
    class UNamedSlot* NamedSlot06;                                                    // 0x0320 (size: 0x8)
    class UNamedSlot* NamedSlot07;                                                    // 0x0328 (size: 0x8)
    class UNamedSlot* NamedSlot08;                                                    // 0x0330 (size: 0x8)

    void InitialinitializeSlots();
    void OnInitialized();
    void Construct();
    void ExecuteUbergraph_WB_NavBarCenteredWidget(int32 EntryPoint);
}; // Size: 0x338

#endif
