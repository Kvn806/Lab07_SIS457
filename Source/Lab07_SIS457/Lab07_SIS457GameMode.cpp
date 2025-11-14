#include "Lab07_SIS457GameMode.h"
#include "BuilderGradaMovil.h"
#include "BuilderGradaGiratoria.h"
#include "Engine/World.h"

void ALab07_SIS457GameMode::BeginPlay()
{
	Super::BeginPlay();

	Director = NewObject<UDirector>();

	// Grada móvil
	ABuilderGradaMovil* GradaMovil = GetWorld()->SpawnActor<ABuilderGradaMovil>();
	TScriptInterface<IBuilderGradas> BuilderMovil;
	BuilderMovil.SetObject(GradaMovil);
	BuilderMovil.SetInterface(Cast<IBuilderGradas>(GradaMovil));
	Director->SetBuilder(BuilderMovil);
	Director->Construir(FVector(0, 0, 100), FRotator::ZeroRotator);

	// Grada giratoria
	ABuilderGradaGiratoria* GradaGiratoria = GetWorld()->SpawnActor<ABuilderGradaGiratoria>();
	TScriptInterface<IBuilderGradas> BuilderGiratoria;
	BuilderGiratoria.SetObject(GradaGiratoria);
	BuilderGiratoria.SetInterface(Cast<IBuilderGradas>(GradaGiratoria));
	Director->SetBuilder(BuilderGiratoria);
	Director->Construir(FVector(300, 0, 100), FRotator::ZeroRotator);
}
