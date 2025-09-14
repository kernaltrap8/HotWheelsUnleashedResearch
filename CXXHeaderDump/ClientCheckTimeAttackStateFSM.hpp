#ifndef UE4SS_SDK_ClientCheckTimeAttackStateFSM_HPP
#define UE4SS_SDK_ClientCheckTimeAttackStateFSM_HPP

class UClientCheckTimeAttackStateFSM_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)

    void OnEnter();
    void ExecuteUbergraph_ClientCheckTimeAttackStateFSM(int32 EntryPoint);
}; // Size: 0x50

#endif
