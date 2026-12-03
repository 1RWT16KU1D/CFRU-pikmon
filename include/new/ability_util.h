#pragma once

#include "../global.h"
#include "../pokemon.h"

/**
 * \file anility_util.h
 * \brief Contains utility functions pertaining to Abilities.
 */

//Exported Functions
const u8* GetAbilityNameOverride(const u8 ability, const u16 species);
const u8* GetAbilityName(const u8 ability, const u16 species);
void CopyAbilityName(u8* dst, const u8 ability, const u16 species);
u16 GetProperAbilityPopUpSpecies(u8 bank);
void SetProperAbilityPopUpSpecies(u8 bank);
void SetTookAbilityFrom(u8 taker, u8 takenFrom);
void SwapTookAbilityFrom(u8 bank1, u8 bank2);
void ResetTookAbilityFrom(u8 bank);
bool8 IsTargetAbilityIgnored(u8 defAbility, u8 atkAbility, u16 move);
bool8 IsTargetAbilityIgnoredNoMove(u8 defAbility, u8 atkAbility);

bool8 SpeciesHasTurboblaze(u16 species);
bool8 SpeciesHasTeravolt(u16 species);
bool8 SpeciesHasDrillBeak(u16 species);
bool8 SpeciesHasGrassDash(u16 species);
bool8 SpeciesHasEvaporate(u16 species);
bool8 SpeciesHasSlipperyTail(u16 species);
bool8 IsClearBodyAbility(u8 ability);
bool8 IsMoldBreakerAbility(u8 ability);
bool8 IsMoxieAbility(u8 ability);
bool8 IsChoiceAbility(u8 ability);
bool8 IsHPAbsorptionAbility(u8 ability);
bool8 IsElectricAbsorptionAblity(u8 ability);
bool8 IsPlusMinusAbility(u8 ability);
bool8 IsMultiscaleAbility(u8 ability);
bool8 IsPriorityBlockingAbility(u8 ability);
bool8 IsUnnerveAbility(u8 ability);
bool8 UnnerveOnOpposingField(u8 bank);
bool8 AbilityIncreasesWildItemChance(u8 ability);
bool8 AbilityBlocksIntimidate(u8 ability);
bool8 AbilityPreventsLoweringAtk(u8 ability);
bool8 AbilityPreventsLoweringStat(u8 ability, u8 statId);
bool8 AbilityRaisesOneStatWhenSomeStatIsLowered(u8 ability);
bool8 IsAffectedBySturdy(u8 defAbility, u8 bankDef);
bool8 IsAffectedByDisguse(u8 defAbility, u16 defSpecies, u8 moveSplit);
bool8 IsAffectedByBadDreams(u8 bank);
bool8 IsTrappedByAbility(u8 bankDef, u8 trapAbility);
bool8 BankHasEvaporate(u8 bank);
bool8 BankOnFieldHasEvaporate(void);
bool8 IsWhiteSmokeAbility(u8 ability, u16 species);
bool8 IsVitalSpiritAbility(u8 ability, u16 species);
bool8 SpeciesHasAngerShell(u16 species);
bool8 SpeciesHasArmorTail(u16 species);
bool8 SpeciesHasBeadsofRuin(u16 species);
bool8 SpeciesHasSwordofRuin(u16 species);
bool8 SpeciesHasTabletsofRuin(u16 species);
bool8 SpeciesHasVesselofRuin(u16 species);
bool8 SpeciesHasCostar(u16 species);
bool8 SpeciesHasCudChew(u16 species);
bool8 SpeciesHasEarthEater(u16 species);
bool8 SpeciesHasElectromorphosis(u16 species);
bool8 SpeciesHasGoodAsGold(u16 species);
bool8 SpeciesHasGuardDog(u16 species);
bool8 GuardDogPreventsLoweringStat(u8 ability, u8 statId, u8 bank);
bool8 SpeciesHasHadronEngine(u16 species);
bool8 SpeciesHasMindsEye(u16 species);
bool8 MindsEyePreventsLoweringStat(u8 ability, u8 statId);
bool8 SpeciesHasMyceliumMight(u16 species);
bool8 SpeciesHasOportunist(u16 species);
bool8 SpeciesHasOrichalcumPulse(u16 species);
bool8 IsFullMetalBodyAbility(u8 ability, u16 species);
bool8 SpeciesHasProtosynthesis(u16 species);
bool8 SpeciesHasPurifyingSalt(u16 species);
bool8 CheckStatusAny(u8 bank);
bool8 SpeciesHasRockyPayload(u16 species);
bool8 SpeciesHasSeedSower(u16 species);
bool8 SpeciesHasSharpness(u16 species);
bool8 SpeciesHasSupremeOverlord(u16 species);
bool8 IsFaintedPokemonInParty(void);
bool8 SpeciesHasSuperSweetSyrup(u16 species);
bool8 SpeciesHasHospitalty(u16 species);
bool8 SpeciesHasTeraShift(u16 species);
bool8 SpeciesHasTeraShell(u16 species);
bool8 SpeciesHasThermalExchange(u16 species);
bool8 SpeciesHasToxicChain(u16 species);
bool8 SpeciesHasPoisonPuppeteer(u16 species);
bool8 SpeciesHasToxicDebris(u16 species);
bool8 SpeciesHasWellBakedBody(u16 species);
bool8 SpeciesHasWindPower(u16 species);
bool8 AngerShellStatsCheck(u8 bank);
bool8 SpeciesHasWindRider(u16 species);
bool8 SpeciesHasZerotoHero(u16 species);

// New PikMon Abilities
bool8 SpeciesHasSuperSoaker(u16 species); //increase accuracy and damage of water type moves
bool8 SpeciesHasBoilingPoint(u16 species); //water moves might burn and wind moves are fire type
bool8 SpeciesHasRagingSteps(u16 species); //Getting hit raises speed
bool8 SpeciesHasBigSteps(u16 species); //Boosts Kick moves
bool8 SpeciesHasTatteredWeb(u16 species); //Leaves Sticky Web on hit
bool8 IsStompingMove(u16 move);
bool8 IsKirby(u16 species);
bool8 SpeciesHasSparkly(u16 species); //Permanent follow me
bool8 SpeciesHasComposer(u16 species); //Sound moves get increased priority
u8 SpeciesHasAerilateType(u16 species); //makes normal type moves the defined type
bool8 SpeciesHasSweetNectar(u16 species); // Heal partner by 50% on fainting
bool8 SpeciesHasSucker(u16 species); // Big Root but as an ability
bool8 SpeciesHasBigMoney(u16 species); // Doubles the money earned from battles
bool8 SpeciesHasWindForce(u16 species); // Boosts the power of Wind-type moves by 50%
bool8 SpeciesHasFrostBody(u16 species); // May cause frostbite on contact
bool8 SpeciesHasFoolsGold(u16 species); // Disguise clone with custom bust text
bool8 SpeciesHasGloomyAura(u16 species); // Set Gloom weather - All non-poison mons are damaged by 1/16
                                         // max HP at the end of turn but poison-types heal; steel-types
                                         // are neutral to poison and can now be poisoned
bool8 SpeciesHasMithridate(u16 species);
bool8 SpeciesHasAntacid(u16 species);
bool8 SpeciesHasSpicyEssence(u16 species);
bool8 SpeciesHasBitterEssence(u16 species);
bool8 SpeciesHasAsOneProgg(u16 species);
bool8 SpeciesHasSnowAngel(u16 species);
bool8 SpeciesHasQuixoticSurge(u16 species);
bool8 SpeciesHasWhistle(u16 species);
bool8 SpeciesHasTripleThreat(u16 species);