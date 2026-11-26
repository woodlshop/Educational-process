#include <iostream> 
int main()
 {
    int valueOfGoods;
    std::cout <<"Введите стоимость товара: ";   std::cin >> valueOfGoods;
    int shippingCost;
    std::cout <<"Введите стоимость доставки: "; std::cin >> shippingCost;
    int discountRate;
    std::cout <<"Введите размер скидки на товар без доставки %: ";      std::cin >> discountRate;
    int discount = (valueOfGoods / 100) * discountRate;
    int totalPrise = valueOfGoods + shippingCost - discount;
    std::cout <<"Расчет полной стоимость товара.\n";
    std::cout <<"=============================================\n";
    std::cout <<"Полная стоимость товара будет составлять: " << totalPrise   << "\n";
    std::cout <<"Если стоимость товара: "                    << valueOfGoods << "\n";
    std::cout <<"Стоимость доставки: "                       << shippingCost << "\n";
    std::cout <<"Размер скидки на товар без доставки: "                            << discountRate << " %\n";
}