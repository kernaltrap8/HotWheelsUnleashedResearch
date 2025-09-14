# Engine Objects

> **Note:** This document catalogs engine objects, their members, and functions.  
> Format is standardized for consistency.

---

## `EVehicleAcquisitionMethod`
**Path:** `UENUM(BlueprintType)`  
**Type:** Enum (`uint8`)  

**Description:**  
Defines the method by which a vehicle is acquired in-game. Used as a parameter in various functions (e.g., `HW_AddDBVehicleInCollection`).  

**Values:**  
- `Initial` – Vehicle is granted at the start; marked with a "Gift" badge in collection.  
- `DLC` – Vehicle obtained from downloadable content.  
- `Career` – Vehicle unlocked through career progression.  
- `Shop` – Vehicle purchased from the in-game shop.  
- `RacingSeason` – Vehicle unlocked through standard racing season rewards.  
- `RacingSeasonPremium` – Vehicle unlocked through premium racing season rewards. 
