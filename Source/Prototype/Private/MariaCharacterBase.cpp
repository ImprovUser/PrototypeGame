// Fill out your copyright notice in the Description page of Project Settings.


#include "MariaCharacterBase.h"

// Sets default values
AMariaCharacterBase::AMariaCharacterBase()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMariaCharacterBase::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMariaCharacterBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AMariaCharacterBase::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

