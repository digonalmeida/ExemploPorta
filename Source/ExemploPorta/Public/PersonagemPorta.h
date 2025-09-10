// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Porta.h"
#include "ExemploPorta/ExemploPortaCharacter.h"
#include "PersonagemPorta.generated.h"

UCLASS()
class EXEMPLOPORTA_API APersonagemPorta : public AExemploPortaCharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	APersonagemPorta();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	

	UFUNCTION()
	void OnInteractKeyPressed();

	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	UPROPERTY(EditAnywhere)
	FKey TeclaInteract;

	UPROPERTY(EditAnywhere)
	APorta* Porta;
};
