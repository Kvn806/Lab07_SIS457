#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "BuilderGradas.h"
#include "Director.h"
#include "Lab07_SIS457GameMode.generated.h"

UCLASS()
class LAB07_SIS457_API ALab07_SIS457GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	virtual void BeginPlay() override;

private:
	UPROPERTY()
	UDirector* Director;
};
