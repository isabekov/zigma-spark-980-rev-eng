
void a3_to_a4(byte *param_1,byte *param_2)

{
  *param_1 = *param_2 >> 2;
  param_1[1] = (*param_2 & 3) * '\x10' + (param_2[1] >> 4);
  param_1[2] = (param_2[1] & 0xf) * '\x04' + (param_2[2] >> 6);
  param_1[3] = param_2[2] & 0x3f;
  return;
}

