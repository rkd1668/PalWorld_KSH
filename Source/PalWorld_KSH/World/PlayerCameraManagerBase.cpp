// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerCameraManagerBase.h"
#include "CharacterBase.h"

APlayerCameraManagerBase::APlayerCameraManagerBase()
{

}

void APlayerCameraManagerBase::UpdateCamera(float DeltaTime)
{
	Super::UpdateCamera(DeltaTime);

	ACharacterBase* Pawn = Cast<ACharacterBase>(GetOwningPlayerController()->GetPawn());

	if (Pawn)
	{

	}
}
