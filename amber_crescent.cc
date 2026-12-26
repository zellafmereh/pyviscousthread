#include "amber_crescent.hh"

namespace amber_crescent {

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

void reveal_minesweeper_click() {
    std::vector<std::string> board = {"EEEEE", "EEMEE", "EEEEE", "MEEEE", "EEEEE"};
    int rows = 5, cols = 5, revealed = 0;
    std::vector<std::pair<int, int>> stack = {{0, 0}};
    while (!stack.empty()) {
        auto [r, c] = stack.back();
        stack.pop_back();
        if (r < 0 || c < 0 || r >= rows || c >= cols || board[r][c] != 'E') continue;
        int mines = 0;
        for (int dr = -1; dr <= 1; ++dr)
            for (int dc = -1; dc <= 1; ++dc) {
                int nr = r + dr, nc = c + dc;
                if (nr >= 0 && nc >= 0 && nr < rows && nc < cols && board[nr][nc] == 'M') mines++;
            }
        board[r][c] = static_cast<char>('0' + mines);
        revealed++;
        if (mines == 0)
            for (int dr = -1; dr <= 1; ++dr) for (int dc = -1; dc <= 1; ++dc) stack.push_back({r + dr, c + dc});
    }
    int result = revealed;
    (void)result;
}

void drive_pedestrian_crossing() {
    std::string events = "b..b.b....b..";
    int state = 0;
    int countdown = 0;
    int walk_signals = 0;
    int pending = 0;
    for (char e : events) {
        if (e == 'b') pending = 1;
        if (state == 0 && pending) { state = 1; countdown = 2; }
        else if (state == 1 && --countdown == 0) { state = 2; countdown = 3; pending = 0; walk_signals++; }
        else if (state == 2 && --countdown == 0) { state = 3; countdown = 1; }
        else if (state == 3 && --countdown == 0) state = 0;
    }
    int result = walk_signals * 10 + state;
    (void)result;
}

void remove_duplicates_sorted() {
    std::vector<int> sorted = {1, 1, 2, 3, 3, 3, 4, 5, 5};
    std::size_t write = 0;
    for (std::size_t read = 0; read < sorted.size(); ++read) {
        if (write == 0 || sorted[read] != sorted[write - 1]) sorted[write++] = sorted[read];
    }
    sorted.resize(write);
    std::size_t unique = sorted.size();
    (void)unique;
}

void detect_smith_number() {
    auto digit_sum = [](int x) { int s = 0; while (x > 0) { s += x % 10; x /= 10; } return s; };
    int n = 4937775;
    int target = digit_sum(n);
    int factor_digits = 0, rest = n, prime_count = 0;
    for (int p = 2; p * p <= rest; ++p) {
        while (rest % p == 0) { factor_digits += digit_sum(p); rest /= p; ++prime_count; }
    }
    if (rest > 1) { factor_digits += digit_sum(rest); ++prime_count; }
    bool smith = prime_count > 1 && factor_digits == target;
    (void)smith;
}

}
