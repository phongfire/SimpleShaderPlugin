#include "MandelbrotActor.h"

AMandelbrotActor::AMandelbrotActor()
{
	USceneComponent* DefaultComponent = CreateDefaultSubobject<USceneComponent>(FName("RootComponent"));
	SetRootComponent(DefaultComponent);

	ShaderComponent = CreateDefaultSubobject<UMandelbrotComponent>(FName("ShaderComponent"));
	AddOwnedComponent(ShaderComponent);
}

void AMandelbrotActor::BeginPlay()
{
	Super::BeginPlay();
}
