// Fill out your copyright notice in the Description page of Project Settings.


#include "PersonagemPorta.h"

// Sets default values
APersonagemPorta::APersonagemPorta()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void APersonagemPorta::BeginPlay()
{
	Super::BeginPlay();
	
}

void APersonagemPorta::OnInteractKeyPressed()
{
	if (IsValid(Porta))
	{
		Porta->Interact();
	}
}

// Called every frame
void APersonagemPorta::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void APersonagemPorta::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	PlayerInputComponent->BindKey(TeclaInteract, EInputEvent::IE_Pressed, this, &APersonagemPorta::OnInteractKeyPressed);
}

