#include "Director.h"

void UDirector::SetBuilder(TScriptInterface<IBuilderGradas> InBuilder)
{
	Builder = InBuilder;
}

void UDirector::Construir(FVector Location, FRotator Rotation)
{
	if (Builder) Builder->ConstruirGrada(Location, Rotation);
}
