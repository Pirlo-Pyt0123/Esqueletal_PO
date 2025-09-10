// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Engine/World.h"
#include "Enemigo.h"
#include "EnemigoMelee.h"
#include "EnemigoRapido.h"
#include "EnemigoTanque.h"
#include "EnemigoRango.h"
#include "Esqueletal_POGameMode.generated.h"

UCLASS(minimalapi)
class AEsqueletal_POGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AEsqueletal_POGameMode();

protected:
	virtual void BeginPlay() override;

	// CONTENEDORES - TArray y TMap para demostrar herencia y polimorfismo
	TArray<AEnemigo*> EnemigosActivos;
	TArray<AEnemigoMelee*> EnemigosMelee;
	TArray<AEnemigoRapido*> EnemigosRapidos;
	TArray<AEnemigoTanque*> EnemigosTanque;
	TArray<AEnemigoRango*> EnemigosRango;
	TMap<FString, int32> ContadorPorTipo;

	// Configuración de spawn
	float AlturaSpawn;
	float DistanciaEntreEnemigos;

	// Sistema de combate
	FTimerHandle TimerCombate;
	
	// Referencia al player
	APawn* PlayerPawn;

private:
	// Funciones auxiliares privadas para spawn - Sin templates
	AEnemigoMelee* CrearMelee(const FVector& Ubicacion);
	AEnemigoRapido* CrearRapido(const FVector& Ubicacion);
	AEnemigoTanque* CrearTanque(const FVector& Ubicacion);
	AEnemigoRango* CrearRango(const FVector& Ubicacion);
	
	void RegistrarEnemigo(AEnemigo* Enemigo, const FString& Tipo);
	FVector CalcularPosicionSpawn(int32 Indice) const;

	// Sistema de combate automático
	void IniciarSistemaCombate();
	void ElegirEnemigoAleatorioParaAtacar();
	void IniciarAtaque(AEnemigo* Enemigo);
	void RetirarEnemigo(AEnemigo* Enemigo, FVector PosicionOriginal);

public:
	// Función principal de spawn - más elegante
	void CrearEnemigosEnFormacion();
	
	// Funciones de polimorfismo
	void HacerQueTodosAtaquen();
	void HacerQueTodosSeMuevan();
	
	// Funciones de consulta
	int32 GetTotalEnemigos() const;
	void MostrarContadores() const;
	
	// Testing
	void IniciarDemostracion();
};



