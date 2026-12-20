#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimMetaData.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "AnimRetargetMetaData.generated.h"

class UAnimationAsset;

/** Per-asset playback policy. This does not perform retargeting itself. */
UCLASS(BlueprintType, EditInlineNew, DisplayName = "Animation Retarget Settings")
class ANIMRETARGETMETADATA_API UAnimRetargetMetaData : public UAnimMetaData
{
    GENERATED_BODY()

public:
    /** True: use the runtime retarget playback path. False: play directly. */
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Retarget")
    bool bUseRetarget = false;
};

UCLASS()
class ANIMRETARGETMETADATA_API UAnimRetargetBlueprintLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    /**
     * Reads metadata attached directly to this asset (first matching entry).
     * A montage does not inherit metadata from its sequences or sections.
     * Null assets and assets without this metadata return bDefaultUseRetarget.
     */
    UFUNCTION(BlueprintPure, Category = "Animation|Retarget")
    static bool ShouldUseRetarget(
        const UAnimationAsset* Animation,
        bool bDefaultUseRetarget = false);
};

