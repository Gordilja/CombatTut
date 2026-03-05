// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "CTBaseCharacter.generated.h"


/**
* Base class for all the characters in the game
* Contains logic all characters share
* Inherit the class to create Player, Enemy, NPC...
**/

UCLASS()
class COMBATTUT_API ACTBaseCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ACTBaseCharacter();

	UFUNCTION(BlueprintCallable, Category = "Combat")
	virtual void TakeDamage(float DamageAmount);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stats")
	float MaxHealth;

	UPROPERTY(BlueprintReadOnly, Category = "Stats")
	float CurrentHealth;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
};