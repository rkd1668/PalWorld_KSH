// Fill out your copyright notice in the Description page of Project Settings.


#include "AnimInstanceBase.h"
#include "CharacterBase.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "KismetAnimationLibrary.h"

UAnimInstanceBase::UAnimInstanceBase()
{

}

void UAnimInstanceBase::NativeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeUpdateAnimation(DeltaSeconds);

	bIsPlayingMontage = IsAnyMontagePlaying();
	ACharacterBase* Pawn = Cast<ACharacterBase>(TryGetPawnOwner());

	if (Pawn)
	{
		GroundSpeed = Pawn->GetCharacterMovement()->Velocity.Size2D();
		Direction = UKismetAnimationLibrary::CalculateDirection(Pawn->GetCharacterMovement()->Velocity, Pawn->GetActorRotation());
	}
}