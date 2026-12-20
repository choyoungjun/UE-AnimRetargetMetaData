#include "AnimRetargetMetaData.h"

#include "Animation/AnimationAsset.h"

bool UAnimRetargetBlueprintLibrary::ShouldUseRetarget(
    const UAnimationAsset* Animation,
    const bool bDefaultUseRetarget)
{
    if (!IsValid(Animation))
    {
        return bDefaultUseRetarget;
    }

    for (const UAnimMetaData* MetaData : Animation->GetMetaData())
    {
        if (const UAnimRetargetMetaData* Settings = Cast<UAnimRetargetMetaData>(MetaData))
        {
            return Settings->bUseRetarget;
        }
    }

    return bDefaultUseRetarget;
}
