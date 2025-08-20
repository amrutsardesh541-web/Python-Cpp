import random 

def print_board(board):
    for i in range(3):
        print("|", board[i*3],"|",board[i*3+1],"|",board[i*3+2],"|")

def check_win(board, mark):
    win_combo = [
        [0,1,2],[3,4,5],[6,7,8],
        [0,3,6],[1,4,7],[2,5,8],
        [0,4,8],[2,4,6]
    ]
    return any(all(board[i] == mark for i in combo) for combo in win_combo)

def check_draw(board):
    return all(cell != " " for cell in board)

def computer_move(board):
    available_pos = [i for i, cell in enumerate(board) if cell == " "]
    return random.choice(available_pos)

def play_game():
    board = [" "]*9
    player_mark = "X"
    computer_mark = "O"
    turn = random.choice(["player", "computer"])

    print("Game Starts")
    print(f"{turn} will play first")

    while True:
        print_board(board)
        if turn == "player":
            try: 
                move = int(input("Enter player's move from 1-9")) - 1
                if move not in range(9) or board[move]!= " ":
                    print("Imvalid move try again")
                    continue
                board[move] = player_mark
                if check_win(board,player_mark):
                    print_board(board)
                    print("Congratulations Player has won")
                    break
            except ValueError:
                print("Invalid input from user side")
        else :
            move = computer_move(board)
            print(f"Computer move was at {move+1}")
            board[move] = computer_mark
            if check_win(board, computer_mark):
                print_board(board)
                print("Congratulations computer has won")
                break

        if check_draw(board):
            print_board(board)
            print("Its a draw")

        turn = "computer" if turn == "player" else "player"

if __name__ == "__main__":
    play_game()

