# Unlocking Any Car in Hot Wheels Unleashed

## Step 1: Enable the Console
1. Install **[UE4SS](https://github.com/UE4SS-RE/RE-UE4SS/releases)** to access the in-game console.
2. Start a race, then immediately exit back to the main menu.

## Step 2: Dump the Vehicle Database
Open the console and run:

```
HW_ListDBVehicle
```

This command outputs the full vehicle database in the following format:

```
Index (int) - VehicleKey (string) - DefaultRarity (int, 0 = Common, 1 = Rare, 2 = Legendary, 3 = STH) - PurchasePrice (int)
```

## Step 3: Identify the Vehicle
Locate the entry for the car you want.  
Example: **KITT**  
- DB Index: `36`  
- VehicleKey: `KITTKnightIndustriesTwoThousand_Standard`  
- DefaultRarity: `1 (Rare)`  
- PurchasePrice: `1200`

## Step 4: Add the Vehicle to Your Collection
Use the following function:

HW_AddDBVehicleInCollection **\<DBIndex>** **\<AcquisitionMethod>** **\<RarityIndex>**


**CXX Definition** (for reference):  
`void UGameCheatManager::HW_AddDBVehicleInCollection(int32 DBIndex, EVehicleAcquisitionMethod Acquisition, int32 RarityIndex)`

### Example – Unlocking KITT:

HW_AddDBVehicleInCollection 36 Shop 2


- `36` -> DB Index of KITT  
- `Shop` -> Acquisition method 
- `2` -> Rarity index (Legendary in this case; matches DB entry)

### Notes
- `Shop` doesn't give any UI markers for the car in the collection. 
- `Initial` marks it with a "Gift" badge.   