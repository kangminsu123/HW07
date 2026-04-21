// Fill out your copyright notice in the Description page of Project Settings.


#include "MyGameModeBase.h"
#include "MyPlayerController.h"

AMyGameModeBase::AMyGameModeBase()
{
	DefaultPawnClass = AMyGameModeBase::StaticClass();
	PlayerControllerClass = AMyPlayerController::StaticClass();
}