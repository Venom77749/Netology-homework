#include "Counterr.h"

Counter::Counter()
{
    value = 1;
}

Counter::Counter(int initial)
{
    value = initial;
}

void Counter::increment() {
    value++;
}

void Counter::decrement() {
    value--;
}

int Counter::getValue() const {
    return value;
}
