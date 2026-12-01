
undefined4 *
FUN_000ff9b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,int *param_7)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = param_7[1];
  iVar3 = *param_7;
  *param_3 = 0;
  param_3[1] = 0;
  uVar6 = iVar5 - iVar3;
  param_3[2] = 0;
  __dest = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(uVar6));
  }
  *param_3 = __dest;
  param_3[2] = uVar6 + (int)__dest;
  param_3[1] = __dest;
  uVar6 = param_7[1] - *param_7;
  if (uVar6 >> 2 != 0) {
    __dest = (void *)(memmove(__dest,(void *)*param_7,uVar6));
  }
  param_3[1] = uVar6 + (int)__dest;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_3[0x24] = 0;
  param_3[0x25] = 0;
  param_3[0x26] = 0;
  param_3[0x27] = 0;
  param_3[0x28] = 0;
  param_3[0x29] = 0;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  param_3[0x2c] = 0;
  uVar1 = *param_5;
  uVar2 = param_5[1];
  param_3[0x41] = param_1;
  param_3[0x42] = param_2;
  param_3[0x2d] = 0;
  param_3[0x2e] = 0;
  param_3[0x2f] = 0;
  param_3[0x30] = 0;
  param_3[0x31] = 0;
  param_3[0x32] = 0;
  param_3[0x33] = 0;
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x36] = 0;
  param_3[0x37] = 0;
  param_3[0x38] = 0;
  param_3[0x39] = 0;
  param_3[0x3a] = 0;
  param_3[0x3b] = 0;
  param_3[0x3c] = 0;
  param_3[0x3d] = 0;
  param_3[0x3e] = 0;
  param_3[0x3f] = 0;
  param_3[0x43] = uVar1;
  param_3[0x44] = uVar2;
  uVar1 = param_6[1];
  param_3[0x45] = *param_6;
  param_3[0x46] = uVar1;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar4 = param_4[3];
  param_3[0x47] = *param_4;
  param_3[0x48] = uVar1;
  param_3[0x49] = uVar2;
  param_3[0x4a] = uVar4;
  return (undefined4 *)(param_3);
}

