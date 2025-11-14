#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderGradas.h"
#include "Director.generated.h"

UCLASS()
class LAB07_SIS457_API UDirector : public UObject
{
	GENERATED_BODY()

public:
	void SetBuilder(TScriptInterface<IBuilderGradas> InBuilder);
	void Construir(FVector Location, FRotator Rotation);

private:
	TScriptInterface<IBuilderGradas> Builder;
};
