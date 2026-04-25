#include <iostream>
#include <string>

// 2つの数字を足す関数
int add(int a, int b) {
    return a + b;
}

int main() {
    std::cout << "=== C++ 入門練習 01 ===" << std::endl;

    // -----------------------------
    // 1) 変数
    // -----------------------------
    int age = 18;
    double height = 165.2;
    std::string name = "yamada";

    std::cout << "名前: " << name << std::endl;
    std::cout << "年齢: " << age << std::endl;
    std::cout << "身長: " << height << " cm" << std::endl;

    // -----------------------------
    // 2) if文
    // -----------------------------
    if (age >= 20) {
        std::cout << "判定: 成人" << std::endl;
    } else {
        std::cout << "判定: 未成年" << std::endl;
    }

    // -----------------------------
    // 3) for文
    // -----------------------------
    std::cout << "1から5まで表示: ";
    for (int i = 1; i <= 5; i++) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    // -----------------------------
    // 4) 入力 + 関数
    // -----------------------------
    int x;
    int y;

    std::cout << "足し算したい数字を2つ入力してください" << std::endl;
    std::cout << "1つ目: ";
    std::cin >> x;
    std::cout << "2つ目: ";
    std::cin >> y;

    int answer = add(x, y);
    std::cout << "計算結果: " << x << " + " << y << " = " << answer << std::endl;

    // -----------------------------
    // 5) 自分で書き換える練習
    // -----------------------------
    // 練習1: age の値を変えて、成人/未成年の表示がどう変わるか確認
    // 練習2: for文の 5 を 10 に変えてみる
    // 練習3: add 関数を掛け算に書き換えてみる

    return 0;
}
