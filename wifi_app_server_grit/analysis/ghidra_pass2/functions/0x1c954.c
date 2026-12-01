
void a4_to_a3(uchar *a3,uchar *a4)

{
  *a3 = (char)((a4[1] & 0x3f) >> 4) + *a4 * '\x04';
  a3[1] = (char)((a4[2] & 0x3f) >> 2) + a4[1] * '\x10';
  a3[2] = a4[3] + a4[2] * '@';
  return;
}

