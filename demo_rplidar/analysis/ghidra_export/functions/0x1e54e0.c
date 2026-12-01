
void FUN_001e54e0(undefined4 *param_1)

{
  ulonglong uVar1;
  
  memset(&DAT_004d4930,0,0x24);
  (*(undefined4 *)&DAT_004d4930) = *param_1;
  DAT_004d4934 = param_1[1];
  DAT_004d4938 = param_1[2];
  uVar1 = FUN_001e9c92();
  DAT_004d493c = (int)uVar1;
  return;
}

