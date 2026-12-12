# CPro'26 Project · Quoridor

CS0.101 Computer Programming · IIIT Hyderabad · Monsoon 2026

Implement the two-player version of Quoridor as a command-line game in C. Each player tries to reach the opposite side of the board. On a turn, a player moves their pawn or places a wall.

## Getting started

- Decide how to represent the board, pawn positions, walls, and current player.
- Choose the structs, enums, and data structures that will hold the game state.
- Design the command-line input for pawn moves and wall placements, then decide how turns will alternate.
- Plan how to check legal moves, detect a winner, and reject walls that would cut off a player's last route to the goal.

[Two-player rules video](https://youtu.be/6ISruhN0Hc0) · [Play Quoridor online](https://thequoridor.com/)

## Phases and deadlines

### Phase 1 · Board display and input

**Due 5 November 2026**

- Draw the board in the terminal.
- Read pawn moves and wall placements, and check the input format.
- Update and redraw the board, and track whose turn it is.

### Phase 2 · Wall placement and reachability

**Due 15 November 2026**

- Use recursion or dynamic programming to check whether a proposed wall leaves a route to the goal.
- Test a valid wall, a wall that cuts off every route, and a wall that blocks one route while leaving another open.

### Phase 3 · Complete game

**Due 20 November 2026**

- Implement all legal pawn moves, including jumps and diagonals where the rules allow them.
- Check wall overlaps, crossings, remaining wall counts, and whether both players can still reach their goals.
- Detect when a pawn reaches its goal and declare the winner.
- Test normal games, edge cases, and invalid actions.

## Evaluation notes

Keep the code modular and consider both time and memory use. The project brief sets a score of zero for detected AI use during the project. The evaluating TA makes that determination.

[Original project brief](https://app.notion.com/p/CPro-26-Project-40710a71ff29805dadb2dc60266d35bc) 