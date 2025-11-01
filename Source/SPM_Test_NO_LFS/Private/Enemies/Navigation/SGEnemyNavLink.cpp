
#include "Enemies/Navigation/SGEnemyNavLink.h"

#include "Enemies/Characters/SGEnemyCharacter.h"

#include "Navigation/NavLinkProxy.h"

ASGEnemyNavLink::ASGEnemyNavLink()
{
	
	PrimaryActorTick.bCanEverTick = true;
}


void ASGEnemyNavLink::BeginPlay()
{
	Super::BeginPlay();

	OnSmartLinkReached.AddDynamic(this, &ASGEnemyNavLink::OnSmartLinkReachedHandler);
	
}

void ASGEnemyNavLink::OnSmartLinkReachedHandler(AActor* MovingActor, const FVector& DestinationPoint)
{
	if (ASGEnemyCharacter* Character = Cast<ASGEnemyCharacter>(MovingActor))
	{
		Character->JumpToLocation(DestinationPoint);
	}
}



