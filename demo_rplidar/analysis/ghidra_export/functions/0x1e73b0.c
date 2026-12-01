/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 1 and 0 */

void FUN_001e73b0(void)

{
  undefined8 in_d0;
  undefined8 uVar1;
  ulonglong uVar2;
  float afStack_1c [4];
  
  FUN_001f18d4((float *)(afStack_1c));
  uVar1 = FUN_001e727c(BITCAST(float, ((ulonglong)in_d0 >> 0x20)),(undefined4)((int)in_d0),(int)((int)afStack_1c));
  DAT_004d4ca0 = (undefined4)uVar1;
  DAT_004d4ca4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar2 = FUN_001e9c92();
  DAT_004d4ca8 = (int)uVar2;
  return;
}

