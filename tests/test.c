#include <assert.h>
#include "header.h"
int main(void) {
    assert(calculate_sum_dice(5, 6) == 11);
    assert(is_win_loss_or_point(7) == 1);
    assert(is_win_loss_or_point(2) == 0);
    assert(is_win_loss_or_point(6) == -1);
    assert(is_point_loss_or_neither(6, 6) == 1);
    assert(is_point_loss_or_neither(7, 6) == 0);
    assert(adjust_bank_balance(100, 20, 0) == 80);
    assert(check_wager_amount(101, 100) == 1);
    assert(check_wager_amount(20, 100) == 0);
    return 0;
}
