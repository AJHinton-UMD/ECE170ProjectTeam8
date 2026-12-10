#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_ITEMS 100

/*Notable issues, memory runs out if it does more than like 30 tasks, don't know why, can fix this later probably*/

int main()
{
    /* Prefixes for names */
    char* namePart1[] = {
        "Fire", "Golden", "Emerald", "Ocean",
        "Bright", "Fade", "Urban", "Scorched", "Dark",
        "Case Hardened", "Lightning", "Night", "Crimson"

    };
    /* Weapon Types */
    char* namePart2[] = {
        "Desert Eagle","Glock-19","AWP","SCAR-20", "Galil AR",
        "PP-Bizon","UMP-45", "P90", "MAG-7", "Sawed-Off",
        "Kukri Knife", "Bowie Knife", "Butterfly Knife", "Falchion Knife", "Karambit"
    };

    /* Killowatt case items */
    char* Killowatt[] = {
        "Cannon","Inheritance","Lotus","Olympus","Jawbreaker",
        "Block-18","Etch Lord","Hybrid","Just Smile","Hideout",
        "Sigil","Dezastre","Slag","Motorized","Irezumi"
    };

    /* The Little Cesears of Cases */
    char* OperationWildfire[] = {
        "Injector","Battlestar","Elite","Hyper Beast","Valence",
        "Triumverate","Royal Legion","Praetorian","Impire","Photic Zone",
        "Cartel","Gator","Necropos","Jambiya","Lead Conduit"
    };

    /* Very mid tier crate imo */
    char* OperationVanguard[] = {
        "Rebel","Cartel","Cardiac", "Tranquility","Grinder",
        "Basilisk","Griffin","Highwayman","Murky","Delusion",
        "Firestarter","Dart", "Containment Breach", "Stalker", "Decimator"
    };

    /* Truely the most poser chud of the more expensive crates */
    char* OperationHydra[] = {
        "Hyper Beast", "Oni Taiji", "Cobra Strike", "Sugar Rush", "Hellfire",
        "Orbit MK01", "Woodsman", "Red Rock", "Death Grip", "Death's Head",
        "Blueprint", "Briefing", "Metal Flowers", "Cut Out", "Macabre"
    };

    /* Only valuable because its limited btw */
    char* CSGOWeapon [] = {
        "Death by Kitty","Red Laminate","BOOM","Orange DDPAT","Splash",
        "Doomkitty", "Faded Zebra", "Memento", "Lightning Strike", "Hypnotic",
        "Blood in the Water", "Cold Blooded", "Serum", "Hemoglobin", "Titanium"
    };

    /* Defining and initializing variables*/
    int categoryCost[] = { 10, 15, 20, 30, 50 };

    char inventory[MAX_ITEMS][150];
    double inventoryValue[MAX_ITEMS];

    int inventoryCount = 0;

    double money = 100.0;

    int menuChoice;
    int categoryChoice;
    int randomItem;
    int randomName1;
    int randomName2;
    int rarityRoll;
    int sellChoice;

    char itemName[150];

    char* rarityName;
    double rarityMultiplier;
    double sellValue;

    srand((unsigned int)time(NULL));

    /*Big Potato Tings*/
    while (1)
    {
        printf("\n==============================\n");
        printf("Money: $%.2f\n", money);
        printf("==============================\n");
        printf("1. Open Cases\n");
        printf("2. View Inventory\n");
        printf("3. Sell Item\n");
        printf("4. Exit\n");
        printf("Choice: ");

        scanf("%d", &menuChoice);

        switch (menuChoice)
        {
        case 1:
            /*Gambling time*/
            printf("\nChoose Case to Open\n");
            printf("1. Killowatt ($10)\n");
            printf("2. Operation Wildfire ($15)\n");
            printf("3. Operation Vanguard ($20)\n");
            printf("4. Operation Hydra ($30)\n");
            printf("5. CS:GO Weapon ($50)\n");

            printf("Enter choice: ");
            scanf("%d", &categoryChoice);

            if (categoryChoice < 1 || categoryChoice > 5)
            {
                printf("Invalid category.\n");
                break;
            }

            if (money < categoryCost[categoryChoice - 1])
            {
                printf("Not enough money.\n");
                break;
            }

            money -= categoryCost[categoryChoice - 1];

            randomName1 = rand() % 15;
            randomName2 = rand() % 15;
            randomItem = rand() % 15;
            
            /*Code for each individual section,  very simple honestly, could probably be shortened*/
            switch (categoryChoice)
            {
            case 1:
                sprintf(itemName, "%s %s %s",
                    namePart1[randomName1],
                    Killowatt[randomItem],
                    namePart2[randomName2]);
                break;

            case 2:
                sprintf(itemName, "%s %s %s",
                    namePart1[randomName1],
                    OperationWildfire[randomItem],
                    namePart2[randomName2]);
                break;

            case 3:
                sprintf(itemName, "%s %s %s",
                    namePart1[randomName1],
                    OperationVanguard[randomItem],
                    namePart2[randomName2]);
                break;

            case 4:
                sprintf(itemName, "%s %s %s",
                    namePart1[randomName1],
                    OperationHydra[randomItem],
                    namePart2[randomName2]);
                break;

            case 5:
                sprintf(itemName, "%s %s %s",
                    namePart1[randomName1],
                    CSGOWeapon[randomItem],
                    namePart2[randomName2]);
                break;
            }

            rarityRoll = rand() % 100;

            /*Probably need to work on a way to make higher crates give more rarity, but that can be done anywhere*/
            if (rarityRoll < 60)
            {
                rarityName = "Common";
                rarityMultiplier = 1.0;
            }
            else if (rarityRoll < 85)
            {
                rarityName = "Rare";
                rarityMultiplier = 2.0;
            }
            else if (rarityRoll < 95)
            {
                rarityName = "Epic";
                rarityMultiplier = 4.0;
            }
            else
            {
                rarityName = "Legendary";
                rarityMultiplier = 8.0;
            }

            sellValue =
                ((rand() % 20) + 10) *
                rarityMultiplier;

            printf("\n===== SKIN ROLLED =====\n");
            printf("Name: %s\n", itemName);
            printf("Rarity: %s\n", rarityName);
            printf("Sell Value: $%.2f\n", sellValue);

            if (inventoryCount < MAX_ITEMS)
            {
                sprintf(inventory[inventoryCount],
                    "[%s] %s",
                    rarityName,
                    itemName);

                inventoryValue[inventoryCount] =
                    sellValue;

                inventoryCount++;
            }

            break;

        case 2:

            printf("\n===== INVENTORY =====\n");

            if (inventoryCount == 0)
            {
                printf("Inventory empty.\n");
            }
            else
            {
                for (int i = 0;
                    i < inventoryCount;
                    i++)
                {
                    printf("%d. %s ($%.2f)\n",
                        i + 1,
                        inventory[i],
                        inventoryValue[i]);
                }
            } /*Hey Tabes, if your reading over this like I told you too you'll see this*/

            break;

        case 3:

            if (inventoryCount == 0)
            {
                printf("No items to sell.\n");
                break;
            }

            printf("\n===== INVENTORY =====\n");

            for (int i = 0;
                i < inventoryCount;
                i++)
            {
                printf("%d. %s ($%.2f)\n",
                    i + 1,
                    inventory[i],
                    inventoryValue[i]);
            }

            printf("\nSelect item to sell: ");
            scanf("%d", &sellChoice);

            sellChoice--;

            if (sellChoice < 0 ||
                sellChoice >= inventoryCount)
            {
                printf("Invalid selection.\n");
                break;
            }

            money += inventoryValue[sellChoice];

            printf("Sold %s for $%.2f\n",
                inventory[sellChoice],
                inventoryValue[sellChoice]);

            for (int i = sellChoice;
                i < inventoryCount - 1;
                i++)
            {
                strcpy(inventory[i],
                    inventory[i + 1]);

                inventoryValue[i] =
                    inventoryValue[i + 1];
            }

            inventoryCount--;

            break;

        case 4:

            printf("\nFinal Money: $%.2f\n",
                money);
            printf("Goodbye!\n");

            return 0;

        default:

            printf("Invalid option.\n");
        }
    }

    return 0;
}