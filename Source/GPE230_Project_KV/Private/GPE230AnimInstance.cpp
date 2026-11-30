// Fill out your copyright notice in the Description page of Project Settings.


#include "GPE230AnimInstance.h"
#include "GPE230Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/KismetMathLibrary.h"


void UGPE230AnimInstance::NativeInitializeAnimation()
{

	Super::NativeInitializeAnimation();

	ExampleCharacter = Cast<AGPE230Character>(TryGetPawnOwner());
	if (ExampleCharacter)
	{
		ExampleCharacterMovement = ExampleCharacter->GetCharacterMovement();
	}

}

void UGPE230AnimInstance::NativeUpdateAnimation(float DeltaTime)
{

	Super::NativeUpdateAnimation(DeltaTime);

	if (ExampleCharacterMovement)
	{
		GroundSpeed = UKismetMathLibrary::VSizeXY(ExampleCharacterMovement->Velocity);

		IsFalling = ExampleCharacterMovement->IsFalling();
	}

}