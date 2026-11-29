import json
from validate_json import *

def show_data(name):

    data_name = name.capitalize()
    path = f"data/{data_name}.json"

    with open(path, "r") as file:
        data = json.load(file)
        
    formatted_json = json.dumps(data, indent=2)
    print(formatted_json)

def add_data(name):

    data_name = name.capitalize()
    path = f"data/{data_name}.json"
    
    with open(path, "r") as file:
        data = json.load(file)
        lista = data[name.lower()]
        nowe_id = max(item["id"] for item in lista) + 1

    new_class = {"id": nowe_id, "name": "Default name", "description": "Default description", "baseStats": {"hp": 1, "mana": 1, "damage": 1, "defense": 1}, "statGrowth": {"hp": 1, "mana": 1, "damage": 1, "defense": 1}}
    new_item = {"id": nowe_id, "name": "Default name", "description": "Default description", "type": "Default type", "damage": 0, "defense": 0, "hp": 0, "stackable": False, "value": 1, "maxStack": 1}
    new_monster = {"id": nowe_id, "name": "Default name", "description": "Default description", "level": 1, "hp": 1, "damage": 1, "defense": 1, "experienceReward": 1, "goldReward": 1, "dropTable": [{"itemId": 1001, "dropChance": 0.1}]}
    
    if data_name == "Classes":
        template = new_class
    elif data_name == "Items":
        template = new_item
    elif data_name == "Monsters":
        template = new_monster
    else:
        return 0


    def iteracja(slownik):
        for klucz, wartosc in slownik.items():
            if isinstance(wartosc, dict):
                iteracja(wartosc)
            else:
                while True:
                    try:
                        odpowiedz = input(f"{klucz} ({type(wartosc).__name__}) / ENTER = domyślna wartość '{wartosc}': ")
                        if not odpowiedz:
                            slownik[klucz] = wartosc
                            print(f"Dodano {klucz}: {wartosc}")
                            break
                        elif isinstance(wartosc, bool):
                            odp_bool = odpowiedz.lower() in ("true", "1", "tak", "t")
                            slownik[klucz] = odp_bool
                            print(f"Dodano {klucz}: {odp_bool}")
                            break
                        elif isinstance(wartosc, int):
                            odp_int = int(odpowiedz)
                            slownik[klucz] = odp_int
                            print(f"Dodano {klucz}: {odp_int}")
                            break
                        elif isinstance(wartosc, float):
                            odp_float = float(odpowiedz)
                            slownik[klucz] = odp_float
                            print(f"Dodano {klucz}: {odp_float}")
                            break
                        else:
                            slownik[klucz] = odpowiedz
                            print(f"Dodano {klucz}: {odpowiedz}")
                            break
                    except(ValueError):
                        print("Błędna wartość")

    iteracja(template)

    lista.append(template)

    with open(path, "w") as file:
        json.dump(data, file, indent=2)


    validate_data(name)