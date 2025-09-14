#ifndef UE4SS_SDK_PH_AutotriggerState_HPP
#define UE4SS_SDK_PH_AutotriggerState_HPP

class UPH_AutotriggerState_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)
    FName TransitionName;                                                             // 0x0050 (size: 0x8)

    void OnEnter();
    void ExecuteUbergraph_PH_AutotriggerState(int32 EntryPoint);
}; // Size: 0x58

#endif
