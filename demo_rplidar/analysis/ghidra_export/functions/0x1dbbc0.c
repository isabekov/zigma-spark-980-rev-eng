
void FUN_001dbbc0(float *param_1)

{
  if (DAT_004d3a19 != '\x01') {
    FUN_001d7958();
    FUN_001d79ac((float *)(param_1));
  }
  (*(float *)&DAT_004d3a08) = *param_1;
  (*(float *)&DAT_004d3a0c) = param_1[1];
  (*(float *)&DAT_004d3a10) = param_1[2];
  (*(float *)&DAT_004d3a14) = param_1[3];
  (*(undefined1 *)&DAT_004d39e8) = 0;
  (*(undefined1 *)&DAT_004d3a18) = 1;
  return;
}

