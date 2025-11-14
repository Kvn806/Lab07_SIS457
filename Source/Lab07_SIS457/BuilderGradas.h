#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "BuilderGradas.generated.h"

UINTERFACE(MinimalAPI)
class UBuilderGradas : public UInterface
{
	GENERATED_BODY()
};

class IBuilderGradas
{
	GENERATED_BODY()

public:
	// Método que cada builder debe implementar
	virtual void ConstruirGrada(FVector Location, FRotator Rotation) = 0;
};
