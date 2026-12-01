
void MD5Final(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  uStack_18 = param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  FUN_00015a40(&uStack_18,param_2 + 0x10,8);
  uVar1 = (*(uint *)(param_2 + 0x10) & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  MD5Update(param_2,&DAT_0003f5ac,iVar2);
  MD5Update(param_2,&uStack_18,8);
  FUN_00015a40(param_1,param_2,0x10);
  puVar3 = (undefined1 *)(param_2 + -1);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined1 *)(param_2 + 0x57));
  return;
}

