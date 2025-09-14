# Console Commands

> **Note:** This list is incomplete and will be updated as more commands are discovered.  
> Additional commands can be found by searching for `UFUNCTION(BlueprintCallable, Exec)` in `UHTHeaderDump/`.  
> Not all functions are guaranteed to work or be documented.

---

### `HW_ListDBVehicle`
**Description:**  
Lists all vehicles in the database.  

**Output Format:** 
Index (int) - VehicleKey (string) - DefaultRarity (int) - PurchasePrice (int)

**Details:**  
- **Index:** Unique integer ID for the vehicle  
- **VehicleKey:** Internal string identifier  
- **DefaultRarity:**  
  - `0` = Common  
  - `1` = Rare  
  - `2` = Legendary  
  - `3` = Super Treasure Hunt (STH)
- **PurchasePrice:** Cost in Coins

---

### 'HW_AddDBVehicleInCollection'
**Description:**
Adds a vehicle to the collection.

**Details:**
- **int32 DBIndex :** Index of the car in the internal DB.
- **EVehicleAcquisitionMethod Acquisition :** Method of acquisition. Used for UI elements. Most common is `Shop` (3).
- **int32 RarityIndex :** Default rarity of the car when aquired. 0 = Common, 1 = Rare, 2 = Legendary, 3 = STH.

---
