#include <string>
#include <vector>

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void reverse_text() {
    std::string text = "signal";
    std::string rev;
    for (std::size_t i = text.size(); i > 0; --i) rev += text[i - 1];
    (void)rev;
}

extern "C" int bright_delta();
extern "C" void swift_vale();
extern "C" void subtle_canyon();

int main() {
    swap_values();
    sum_evens();
    double_value();
    reverse_text();
    swift_vale();
    subtle_canyon();
    return bright_delta();
}
