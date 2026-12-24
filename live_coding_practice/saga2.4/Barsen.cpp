#include <print>
#include <iostream>
#include <string_view>
#include <vector>

int main(){
  
  std::cin.sync_with_stdio(false);
  std::cin.tie(nullptr);

  int amount = 0;
  int budget = 0;

  if (!(std::cin >> amount >> budget)){
    return -1;
  }
  
  std::vector<long> prices(amount);
  for (std::size_t i = 0; i < amount; i++){
    std::cin >> prices[i];
  }
  
  long max_price = 0;
  bool has_pairs = false;

  for (std::size_t i = 0; i < amount; i++){
    for (std::size_t j = i + 1; j < amount; j++){
      if (prices[i] + prices[j] > max_price && prices[i] + prices[j] <= budget){
        max_price = prices[i] + prices[j];
        has_pairs = true;
      }
    }
  }

  int pairs = 0;

  if (!has_pairs){
    std::cout << "NO\n";
    return 0;
  } else {
    for (std::size_t i = 0; i < amount; i++){
      for (std::size_t j = i + 1; j < amount; j++){
        if (prices[i] + prices[j] == max_price){
          pairs++;
        }
      }
    }
  }

  std::cout << max_price << "\n" << pairs << "\n";
  return 0;
}