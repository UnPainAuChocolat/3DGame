#-----------------------------------[Variables]-----------------------------------

NAME= game

CC= g++

SRC=	main.cpp\
			game.cpp\
			Player/player.cpp\
			Player/camera.cpp\
			Player/ui.cpp\
			Player/interaction.cpp\
			Player/Equipement/equipement.cpp\
			Level/world.cpp

FLAG= -Wall -Wextra -Werror

#---------------------------------------[Func]-------------------------------------

all:
	$(CC) $(FLAG) $(SRC) -lraylib -o $(NAME)

#---------------------------------------[PHONY]------------------------------------

.PHONY: all

