#ifndef UE4SS_SDK_NavBarOverlay_HPP
#define UE4SS_SDK_NavBarOverlay_HPP

class UNavBarOverlay_C : public UIgnitionNavigationBarOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UImage* Image_215;                                                          // 0x02B0 (size: 0x8)
    class UNamedSlot* NamedSlot_1;                                                    // 0x02B8 (size: 0x8)
    class UNamedSlot* NamedSlot_2;                                                    // 0x02C0 (size: 0x8)
    class UNamedSlot* NamedSlot_3;                                                    // 0x02C8 (size: 0x8)
    class UNamedSlot* NamedSlot_4;                                                    // 0x02D0 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_NavBarOverlay(int32 EntryPoint);
}; // Size: 0x2D8

#endif
