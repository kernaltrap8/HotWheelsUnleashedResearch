#ifndef UE4SS_SDK_PodiumSequence_03_v06_large_02_HPP
#define UE4SS_SDK_PodiumSequence_03_v06_large_02_HPP

class USequenceDirector_C : public ULevelSequenceDirector
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0030 (size: 0x8)
    FMovieSceneSequencePlaybackParams Playback Params;                                // 0x0038 (size: 0x28)
    FMovieSceneSequencePlaybackParams Loop Playback Params;                           // 0x0060 (size: 0x28)

    void SequenceEvent__ENTRYPOINTSequenceDirector_2();
    void SequenceEvent__ENTRYPOINTSequenceDirector_1();
    void SequenceEvent__ENTRYPOINTSequenceDirector_0();
    void SkipSequence_TA();
    void SkipSequence_Online();
    void UnconditionallyJump();
    void ExecuteUbergraph_SequenceDirector(int32 EntryPoint);
}; // Size: 0x88

#endif
