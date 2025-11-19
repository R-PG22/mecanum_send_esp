#ifndef BUTTONS_HPP_
#define BUTTONS_HPP_

#include <map>
#include <string>

class Buttons{
public:
    using ButtonMap = std::map<int, std::pair<std::string, bool>>;
    ButtonMap buttonmap; // ボタン名と状態を保持するマップ。初期状態はすべて false
    void initialize();
    void detection();
};

#endif  // BUTTONS_HPP_