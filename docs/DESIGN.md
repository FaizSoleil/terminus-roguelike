<!-- markdownlint-disable -->
# Premise
A text based roguelike-ish adventure that runs on the terminal. The player's goal is to obtain as much gold as possible.
This is done through entering encounters that may reward the player based on their choices; eg. they entern an Encounter
wherein a man is being bothered by some thugs--saving the man would net some HP loss but gaining some gold and stat ups,
whilst ignoring the commotion would net no loss nor gains. On most encounters, there will be a skill check ala TTRPG
games. The skill checks and tradeoffs will become more extreme as the adventure goes on.

## Story Premise
To give myself some coherence at the start and make it easier to write, the story would be about the protagonist trying
to collect as much gold as possible after being compared again and again by the tales of his illustruous younger brother.
Set in some vague European Middle Ages fantasy.

## Basic Loop
```
for i in range(10):
    invoke_encounter:
        encounter_choices[3] = rand_pull("encounters.txt", i)
        choice = player_input
        run_encounter(choice):
            // print narration
            // give skill checks choices
            // change player's stats based on choice
        encounter_end()
    continue
// read player final stats
display_ending(player_stats)
```
[Figma Link](https://www.figma.com/board/eiW898GTgJVxjhlh1mn8SE/c?node-id=0-1&t=PdmC5fsoH6hqZ6n0-1)

## Code Design
### Classes and Objects
**Player**
||  Attribute   |  Data Type  |  Description  ||
|| ------------ | ----------- | ------------- ||
|| Name         | string      | Hold player name (entered at the start) ||
|| HP           | int         | Starts at 10/10. If HP<=0, lose ||
|| Gold         | int         | ~ ||
|| Strength     | int         | Skill ||
|| Dexterity    | int         | Skill ||
|| Intelligence | int         | Skill ||
|| Will         | int         | Skill ||

Player object will be initialized at the start of the game. Players can enter a name for the protagonist and then choose
from a choice of skill spread.

**Encounter**
|| Attribute  | Data Type | Descriptions ||
|| ---------- | --------- | ------------ ||
|| Name       | string    | ~ ||
|| Difficulty | int       | ~ ||
|| Narration  | array of string | hold the narration of the encounter ||
|| 