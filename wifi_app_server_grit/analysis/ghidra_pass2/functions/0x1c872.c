
void a3_to_a4(uchar *a4,uchar *a3)

{
  *a4 = *a3 >> 2;
  a4[1] = (*a3 & 3) * '\x10' + (a3[1] >> 4);
  a4[2] = (a3[1] & 0xf) * '\x04' + (a3[2] >> 6);
  a4[3] = a3[2] & 0x3f;
  return;
}

