#ifndef UE4SS_SDK_HauntedHouse_AnimBlueprint_HPP
#define UE4SS_SDK_HauntedHouse_AnimBlueprint_HPP

class UHauntedHouse_AnimBlueprint_C : public UIgnitionAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0318 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x03C0 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x03E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0468 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0498 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0518 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0548 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x05C8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x05F8 (size: 0xB0)
    int32 RandomAction;                                                               // 0x06A8 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_HauntedHouse_AnimBlueprint_AnimGraphNode_TransitionResult_8D73B0B4464B45EB8268A990AE9E7A4A();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_HauntedHouse_AnimBlueprint_AnimGraphNode_TransitionResult_6382BA3C44E53FF2A6D205A770D63632();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_HauntedHouse_AnimBlueprint_AnimGraphNode_TransitionResult_B25ECB7D410C9955E983F08CD728061E();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_HauntedHouse_AnimBlueprint_AnimGraphNode_TransitionResult_A825C3CB41F51F12159D74ADF80E65C8();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_HauntedHouse_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6AC

#endif
