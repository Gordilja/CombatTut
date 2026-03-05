// Fill out your copyright notice in the Description page of Project Settings.


#include "CTBaseCharacter.h"

// Sets default values
ACTBaseCharacter::ACTBaseCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	CurrentHealth = MaxHealth;
}

// Called when the game starts or when spawned
void ACTBaseCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ACTBaseCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ACTBaseCharacter :: TakeDamage(float DamageAmount)
{
	CurrentHealth = FMath::Clamp(CurrentHealth - DamageAmount, 0.0f, MaxHealth);
}

// Called to bind functionality to input
void ACTBaseCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

