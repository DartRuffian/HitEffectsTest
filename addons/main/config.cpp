class CfgPatches {
    class drt_hiteffects_main {
        author = "DartRuffian";
        authors[] = {"DartRuffian"};
        name = "Hit Effects Test";
        requiredVersion = 2.20;
        requiredAddons[] = {"A3_Data_F_Decade_Loadorder"};
        units[] = {"drt_objectTest"};
        weapons[] = {"drt_weaponTest"};
    };
};

class CfgVehicles {
    class B_TargetSoldier;
    class drt_objectTest: B_TargetSoldier {
        scope = 2;
        author = "DartRuffian";
        displayName = "Hit Effect Test Object";
        model = "\z\hiteffects\addons\main\drt_hitTest.p3d";
    };
};

class CfgWeapons {
    class arifle_MX_F;
    class drt_weaponTest: arifle_MX_F {
        baseWeapon = "drt_weaponTest";
        author = "DartRuffian";
        displayName = "Hit Effect Test Weapon";
        magazines[] = {"drt_magazineTest", "drt_magazineTest_customAmmo"};
        magazineWell[] = {};
    };
};

class CfgMagazines {
    class 30Rnd_65x39_caseless_mag;
    class drt_magazineTest: 30Rnd_65x39_caseless_mag {
        author = "DartRuffian";
        displayName = "HET - Vanilla Ammo";
    };
    class drt_magazineTest_customAmmo: 30Rnd_65x39_caseless_mag {
        author = "DartRuffian";
        displayName = "HET - Custom Ammo";
        ammo = "drt_ammoTest";
    };
};

class CfgAmmo {
    // Here all bullets have their HitEffects modified, so any bullet that inherits the HitEffects should use drt_hitTest, right?
    class BulletCore;
    class BulletBase: BulletCore {
        class HitEffects {
            drt_hitTest = "drt_impactTest";
        };
    };

    // Here, we are inheriting HitEffects but modifying lots of the properties
    // Since it's inherited though, anything defined in BulletBase's HitEffects should still work, but they don't
    class B_65x39_Caseless: BulletBase {
        class HitEffects;
    };
    class drt_ammoTest: B_65x39_Caseless {
        class HitEffects: HitEffects {
            Hit_Foliage_Dead = "ImpactHay";
            Hit_Foliage_green = "ImpactHay";
            Hit_Foliage_Green_big = "ImpactHay";
            Hit_Foliage_Palm = "ImpactHay";
            Hit_Foliage_Pine = "ImpactHay";
            hitBuilding = "ImpactHay";
            hitConcrete = "ImpactHay";
            hitFoliage = "ImpactHay";
            hitGlass = "ImpactHay";
            hitGlassArmored = "ImpactHay";
            hitGroundHard = "ImpactHay";
            hitGroundRed = "ImpactHay";
            hitGroundSoft = "ImpactHay";
            hitHay = "ImpactHay";
            hitMan = "ImpactHay";
            hitMetal = "ImpactHay";
            hitMetalPlate = "ImpactHay";
            hitPlastic = "ImpactHay";
            hitRubber = "ImpactHay";
            hitTyre = "ImpactHay";
            hitVirtual = "ImpactHay";
            hitWater = "ImpactHay";
            hitWood = "ImpactHay";
        };
    };
};

class drt_impactTest {
    class Sound {
        simulation = "sound";
        type = "drt_impactTestFX";
        position[] = {0, 0, 0};
        intensity = 1;
        interval = 1;
        lifeTime = 10;
    };
};

class CfgSFX {
    class drt_impactTestFX {
        sounds[] = {"hit1"};
        hit1[] = {"A3\Sounds_F\sfx\alarmCar.wss", 1, 1, 100, 0.2, 5, 5, 5};
        empty[] = {"", 0, 0, 0, 0, 0, 0, 0};
    };
};
