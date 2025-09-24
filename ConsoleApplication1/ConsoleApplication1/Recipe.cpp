#include "Recipe.h"
#include <iostream>

using namespace std;

Recipe::Recipe(string name, string description, vector<string> ingridients,
	tuple<int, int, int, int> bgu, string category) :name(name), description(description), ingridients(ingridients),
	bgu(bgu), category(category) {
	cout << "создали рецепт" << endl;

}
void Recipe::print() {
    auto [calories, proteins, fats, carbs] = bgu;
    std::cout << "🍳 " << name << " | " << calories << " ккал | " << category << std::endl;
}

void Recipe::printDitale() {
    auto [calories, proteins, fats, carbs] = bgu;

    std::cout << "\n════════════════════════════════════════\n";
    std::cout << "🍳 " << name << " (" << category << ")\n";
    std::cout << "════════════════════════════════════════\n";
    std::cout << "📝 " << description << "\n\n";

    std::cout << "🥗 Ингредиенты:\n";
    for (const auto& ingredient : ingridients) {
        std::cout << "   • " << ingredient << "\n";
    }

    std::cout << "\n📊 БЖУ на порцию:\n";
    std::cout << "   🔥 Калории: " << calories << " ккал\n";
    std::cout << "   💪 Белки: " << proteins << " г\n";
    std::cout << "   🥑 Жиры: " << fats << " г\n";
    std::cout << "   🌾 Углеводы: " << carbs << " г\n";
    std::cout << "════════════════════════════════════════\n\n";
}