
undefined4 * FUN_001adf68(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == param_2) {
    return (undefined4 *)(param_3);
  }
  iVar3 = param_1 + 0x18;
  puVar2 = (undefined4 *)(param_3 + ((((uint)(param_2 - iVar3) >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 6);
  puVar1 = (undefined4 *)(param_3);
  do {
    if (param_3 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      *puVar1 = *(undefined4 *)(iVar3 + -0x18);
      *(undefined4 *)(iVar3 + -0x18) = 0;
      uVar4 = puVar1[1];
      puVar1[1] = *(undefined4 *)(iVar3 + -0x14);
      *(undefined4 *)(iVar3 + -0x14) = uVar4;
      uVar4 = puVar1[2];
      puVar1[2] = *(undefined4 *)(iVar3 + -0x10);
      *(undefined4 *)(iVar3 + -0x10) = uVar4;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[3] = 0;
      puVar1[3] = *(undefined4 *)(iVar3 + -0xc);
      *(undefined4 *)(iVar3 + -0xc) = 0;
      uVar4 = puVar1[4];
      puVar1[4] = *(undefined4 *)(iVar3 + -8);
      *(undefined4 *)(iVar3 + -8) = uVar4;
      uVar4 = puVar1[5];
      puVar1[5] = *(undefined4 *)(iVar3 + -4);
      *(undefined4 *)(iVar3 + -4) = uVar4;
    }
    param_3 = (undefined4 *)(param_3 + 6);
    iVar3 = iVar3 + 0x18;
    puVar1 = (undefined4 *)(puVar1 + 6);
  } while (param_3 != puVar2);
  return (undefined4 *)(param_3);
}

