#ifndef UE4SS_SDK_SuperDealershipBP_HPP
#define UE4SS_SDK_SuperDealershipBP_HPP

class ASuperDealershipBP_C : public ASuperDealershipActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x0318 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape2;                     // 0x0320 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape1;                     // 0x0328 (size: 0x8)
    class UGameRespawnBox* GameRespawnt;                                              // 0x0330 (size: 0x8)
    class UIgnitionAkComponent* BuildingAudio;                                        // 0x0338 (size: 0x8)
    class UIgnitionAkComponent* RampAudio;                                            // 0x0340 (size: 0x8)
    class UStaticMeshComponent* SM_Strips_WB_01;                                      // 0x0348 (size: 0x8)
    class UStaticMeshComponent* SM_SD_VolumetricBase_2sided2;                         // 0x0350 (size: 0x8)
    class UStaticMeshComponent* SM_SD_VolumetricBase_2sided1;                         // 0x0358 (size: 0x8)
    class UStaticMeshComponent* SM_SD_VolumetricBase_2sided;                          // 0x0360 (size: 0x8)
    class UStaticMeshComponent* SM_wall_Grey_WB_01;                                   // 0x0368 (size: 0x8)
    class UIgnitionStaticMeshComponent* Car;                                          // 0x0370 (size: 0x8)
    class UIgnitionStaticMeshComponent* Screens;                                      // 0x0378 (size: 0x8)
    class UIgnitionStaticMeshComponent* Struttura;                                    // 0x0380 (size: 0x8)
    class UIgnitionStaticMeshComponent* Rampa;                                        // 0x0388 (size: 0x8)

    void PlayBuildingAudio(class UAkAudioEvent* InAudioEvent);
    void PlayRampAudio(class UAkAudioEvent* InAudioEvent);
    void ExecuteUbergraph_SuperDealershipBP(int32 EntryPoint);
}; // Size: 0x390

#endif
