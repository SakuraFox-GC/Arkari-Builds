__attribute__((section(".tvm0$input"))) volatile unsigned payload = 1;

unsigned entry(void) {
  return payload;
}
