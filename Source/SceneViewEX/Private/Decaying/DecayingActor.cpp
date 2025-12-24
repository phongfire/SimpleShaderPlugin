#include "DecayingActor.h"

ADecayingActor::ADecayingActor()
{
	USceneComponent* DefaultComponent = CreateDefaultSubobject<USceneComponent>(FName("RootComponent"));
	SetRootComponent(DefaultComponent);

	ShaderComponent = CreateDefaultSubobject<UDecayingComponent>(FName("ShaderComponent"));
	AddOwnedComponent(ShaderComponent);
}

void ADecayingActor::BeginPlay()
{
	Super::BeginPlay();
}
