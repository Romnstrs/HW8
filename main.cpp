#include <iostream>

int FavoriteColour(const int number, unsigned int codedFavoriteColours) {
	unsigned int index = 0;
	unsigned int favoriteColour = 1;
	if (number > 4)
	{
		std::cout << "Choose number between 1 and 4";
	}
	else if (number == 1) {
		std::cout << "Choose your favorite colour.\n";
		std::cout << "0.You like red\n";
		std::cout << "1.You like blue\n";
		std::cout << "2.You like green\n";
		std::cout << "3.You like yellow\n";
		std::cout << "4.You like purple\n";
		std::cout << "5.You like light blue\n";
		std::cout << "6.You like white\n";
		std::cout << "7.You like black\n";
		std::cout << "8.You like orange\n";
		std::cout << "9.You like beige\n";
		std::cout << "10.You like pink\n";
		std::cout << "11.You like light green\n";
		std::cout << "12.You like grey\n";
		std::cout << "Select a number of your favorite colour and write it: ";
		std::cin >> index;
		favoriteColour = favoriteColour << index;
		codedFavoriteColours = codedFavoriteColours | favoriteColour;
	}
	else if (number == 2) {
		std::cout << "Choose colour you want to remove";
		std::cout << "0.You like red\n";
		std::cout << "1.You like blue\n";
		std::cout << "2.You like green\n";
		std::cout << "3.You like yellow\n";
		std::cout << "4.You like purple\n";
		std::cout << "5.You like light blue\n";
		std::cout << "6.You like white\n";
		std::cout << "7.You like black\n";
		std::cout << "8.You like orange\n";
		std::cout << "9.You like beige\n";
		std::cout << "10.You like pink\n";
		std::cout << "11.You like light green\n";
		std::cout << "12.You like grey\n";
		std::cout << "Select a number of your that colour and write it: ";
		std::cin >> index;
		favoriteColour = favoriteColour << index;
		codedFavoriteColours = codedFavoriteColours ^ favoriteColour;
	}
	else if (number == 3){
		int i = 0;
		int temp = 0;
		favoriteColour = 1;
		while (i<13)
		{
			favoriteColour = favoriteColour << i;
			temp = codedFavoriteColours & favoriteColour;
			if (temp && i==0 )
			{
				std::cout << "You like red\n";
			}
			if (temp && i == 1) {
				std::cout << "You like blue\n";
			}
			if (temp && i == 2) {
				std::cout << "You like green\n";
			}
			if (temp && i == 3) {
				std::cout << "You like yellow\n";
			}
			if (temp && i == 4) {
				std::cout << "You like purple\n";
			}
			if (temp && i == 5) {
				std::cout << "You like light blue\n";
			}
			if (temp && i == 6) {
				std::cout << "You like white\n";
			}
			if (temp && i == 7) {
				std::cout << "You like black\n";
			}
			if (temp && i == 8) {
				std::cout << "You like orange\n";
			}
			if (temp && i == 9) {
				std::cout << "You like beige\n";
			}
			if (temp && i == 10) {
				std::cout << "You like pink\n";
			}
			if (temp && i == 11) {
				std::cout << "You like light green\n";
			}
			if (temp && i == 12) {
				std::cout << "You like grey\n";
			}
			i=i+1;
			temp = 0;
			favoriteColour = 1;
		}
	
	}
	return codedFavoriteColours;
}

int main(){
	unsigned int codedFavoriteColours = 0;
	unsigned int usersNumber = 0;
	while (true)
	{
		std::cout << "1. Add favorite colour.\n";
		std::cout << "2. Remove favorite colour.\n";
		std::cout << "3. Show favorites.\n";
		std::cout << "4. Exit.\n";
		std::cout << "Choose the number: ";
		std::cin >> usersNumber;
		if (usersNumber !=4)
		{
			codedFavoriteColours = FavoriteColour(usersNumber, codedFavoriteColours);
		}
		else
		{
			return 0;
		}
	}
}