#ifndef UE4SS_SDK_WB_BackgroundMenuAnimationPage_HPP
#define UE4SS_SDK_WB_BackgroundMenuAnimationPage_HPP

class UWB_BackgroundMenuAnimationPage_C : public UMenuCarAnimationBackground
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    class UWidgetAnimation* CarEnterAnimation;                                        // 0x02A0 (size: 0x8)
    class UImage* MI_UI_MenuCar;                                                      // 0x02A8 (size: 0x8)
    FName CarAnimationLibrary;                                                        // 0x02B0 (size: 0x8)

    void OnLoaded_3ECDC85847542521AA00F293490FE185(class UObject* Loaded);
    void RefreshUI();
    void ExecuteUbergraph_WB_BackgroundMenuAnimationPage(int32 EntryPoint);
}; // Size: 0x2B8

#endif
