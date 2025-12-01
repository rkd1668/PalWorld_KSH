// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Camera/PlayerCameraManager.h"
#include "PlayerCameraManagerBase.generated.h"

/**
 * 
 */
UCLASS()
class PALWORLD_KSH_API APlayerCameraManagerBase : public APlayerCameraManager
{
	GENERATED_BODY()

public:

	APlayerCameraManagerBase();
	
protected:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Data")
	float NormalFOV = 90.0f;

	virtual void UpdateCamera(float DeltaTime) override;
};
