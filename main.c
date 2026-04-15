#include <stdio.h>
#include <stdbool.h>

typedef struct {
  bool isActive;
} cell;

void set(cell *w, bool charge) {
  w->isActive = charge;
}

void mov(const cell *src, cell *dest) {
  dest->isActive = src->isActive;
}

void not(cell *in, cell *out) {
  out->isActive = !in->isActive;
}

void and(const cell *in0, const cell *in1, cell *out) {
  out->isActive = in0->isActive && in1->isActive;
}

void or(const cell *in0, const cell *in1, cell *out) {
  out->isActive = in0->isActive || in1->isActive;
}

void nand(const cell *in0, const cell *in1, cell *out) {
  out->isActive = !(in0->isActive && in1->isActive);
}

void nor(const cell *in0, const cell *in1, cell *out) {
  out->isActive = !(in0->isActive || in1->isActive);
}

void xor(const cell *in0, const cell *in1, cell *out) {
  out->isActive = in0->isActive != in1->isActive;
}

void xnor(const cell *in0, const cell *in1, cell *out) {
  out->isActive = in0->isActive == in1->isActive;
}

int main() {
  cell a, b, out;

  set(&a, true);
  set(&b, false);

  xor(&a, &b, &out);
  printf("a XOR b: %d\n", out.isActive);

  and(&a, &b, &out);
  printf("a AND b: %d\n", out.isActive);

  not(&a, &out);
  printf("NOT a: %d\n", out.isActive);

  return 0;
}
