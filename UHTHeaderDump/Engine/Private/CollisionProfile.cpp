#include "CollisionProfile.h"

UCollisionProfile::UCollisionProfile() {
    this->Profiles.AddDefaulted(28);
    this->DefaultChannelResponses.AddDefaulted(15);
    this->EditProfiles.AddDefaulted(9);
    this->ProfileRedirects.AddDefaulted(5);
    this->CollisionChannelRedirects.AddDefaulted(4);
}


