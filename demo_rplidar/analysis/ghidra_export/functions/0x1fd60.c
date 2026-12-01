
void FUN_0001fd60(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001c8370();
  if (iVar1 == 8) {
    memcpy(param_1,&DAT_004687f0,0x10);
  }
  else {
    *param_1 = 0xc0000000;
    param_1[1] = 0x40000000;
    param_1[2] = 0x40800000;
    param_1[3] = 0x40800000;
  }
  return;
}

