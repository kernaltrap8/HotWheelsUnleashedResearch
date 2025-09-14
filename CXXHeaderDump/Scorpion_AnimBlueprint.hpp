#ifndef UE4SS_SDK_Scorpion_AnimBlueprint_HPP
#define UE4SS_SDK_Scorpion_AnimBlueprint_HPP

class UScorpion_AnimBlueprint_C : public UIgnitionAnimInstance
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
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Scorpion_AnimBlueprint_AnimGraphNode_TransitionResult_0177F25343E3C7481204D1BC64F09FA0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Scorpion_AnimBlueprint_AnimGraphNode_TransitionResult_85DE07244D4BD8F8810EF6BD062D3F46();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Scorpion_AnimBlueprint_AnimGraphNode_TransitionResult_E95AFF2F422F574EF8FA018200CCA024();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Scorpion_AnimBlueprint_AnimGraphNode_TransitionResult_D7E8529346C3459DF8172CA08FB2581F();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_Scorpion_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6AC

#endif
