// Fill out your copyright notice in the Description page of Project Settings.


#include "AuraInputConfig.h"

const UInputAction* UAuraInputConfig::FindAbilityInputActionForTag(const FGameplayTag& GameplayTag,
                                                                   bool bLogFound) const
{
	for (const auto& AbilityInputAction : AbilityInputActions)
	{
		if (AbilityInputAction.InputAction && GameplayTag == AbilityInputAction.InputTag)
		{
			return AbilityInputAction.InputAction;
		}
	}

	if (bLogFound)
	{
		UE_LOG(LogTemp, Error, TEXT("Ability InputAction not found"));
	}

	return nullptr;
}
