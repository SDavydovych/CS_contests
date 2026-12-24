#include <print>
#include <iostream>
#include <string_view>
#include <cstddef>

constexpr std::string_view chars{"0123456789ABCDEF"};

int main(){
  std::cin.sync_with_stdio(false);
  std::cin.tie(nullptr);

  long n;
  int b;

  if (!(std::cin >> n >> b)){
    return -1;
  }
  char code[128];
  std::size_t len = 0;
  
  if (n == 0){
    code[len++] = '0';
  } else {
    char rev[128];
    std::size_t rlen = 0;
    while (n > 0){
      rev[rlen++] = chars[static_cast<std::size_t>(n % b)];
      n /= b;
    }
    for (std::size_t i = 0; i < rlen; i++){
      code[len++] = rev[rlen - 1 - i];
    }
  }
  bool is_palindrome = true;
  for (std::size_t i = 0; i < len / 2; i++){
    if (code[i] != code[len - 1 - i]){
      is_palindrome = false;
      break;
    }
  }
  std::string out_buf{};
  for (std::size_t i = 0; i < len; i++){
    out_buf += code[i];
  }
  std::cout << out_buf << "\n" << len << "\n" << is_palindrome;

  return 0;
}