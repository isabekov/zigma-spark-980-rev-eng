
undefined4 * FUN_00093b68(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *__ptr;
  
  iVar3 = *(int *)param_2[1];
  uVar1 = (uint)*(ushort *)(iVar3 + 0xc);
  __ptr = (undefined4 *)(*(undefined4 **)(iVar3 + 8));
  if ((int)(uVar1 << 0x10) < 0) {
    FUN_00089f0c((int *)((*(int **)&DAT_0048f3a4)),(undefined4)(*(undefined4 *)(iVar3 + 0x10)),(undefined4)(uVar1),(undefined4)(__ptr),(undefined4)(*(undefined4 *)(iVar3 + 4)));
  }
  else {
    FUN_0008f290((int *)((*(int **)&DAT_0048f3a4)),(undefined4)(*(undefined4 *)(iVar3 + 0x10)),(undefined4)(uVar1),(undefined4 *)(__ptr));
  }
  free(__ptr);
  uVar2 = *(undefined4 *)*param_2;
  *(undefined4 *)*param_2 = 0;
  *param_1 = uVar2;
  return (undefined4 *)(param_1);
}

