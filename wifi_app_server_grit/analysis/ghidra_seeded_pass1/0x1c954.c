
void a4_to_a3(char *param_1,char *param_2)

{
  *param_1 = (char)(((byte)param_2[1] & 0x3f) >> 4) + *param_2 * '\x04';
  param_1[1] = (char)(((byte)param_2[2] & 0x3f) >> 2) + param_2[1] * '\x10';
  param_1[2] = param_2[3] + param_2[2] * '@';
  return;
}

