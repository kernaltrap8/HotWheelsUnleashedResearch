#ifndef UE4SS_SDK_MainMenuEmptyFsmState_HPP
#define UE4SS_SDK_MainMenuEmptyFsmState_HPP

class UMainMenuEmptyFsmState_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)

    void ExecuteUbergraph_MainMenuEmptyFsmState(int32 EntryPoint);
}; // Size: 0x50

#endif
