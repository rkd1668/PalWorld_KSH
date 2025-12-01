// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "AnimInstanceBase.generated.h"

/**
 * 
 */
UCLASS()
class PALWORLD_KSH_API UAnimInstanceBase : public UAnimInstance
{
	GENERATED_BODY()
	
public:

	UAnimInstanceBase();


protected:

	virtual void NativeUpdateAnimation(float DeltaSeconds)	override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Data")
	float GroundSpeed;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Data")
	float Direction;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Data")
	uint8 bIsPlayingMontage : 1;

};
