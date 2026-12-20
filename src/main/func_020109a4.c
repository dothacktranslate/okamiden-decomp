/* Convert hours, minutes and seconds to a single count of seconds. */
int func_020109a4(int *param_1)

{
  return (*param_1 * 0x3c + param_1[1]) * 0x3c + param_1[2];
}
