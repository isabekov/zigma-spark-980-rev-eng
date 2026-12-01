
void FUN_000723e8(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  int local_1c [2];
  
  puVar1 = (uint *)((uint *)param_1[4]);
  if (puVar1 == (uint *)param_1[5]) {
    FUN_0002f0c8((undefined4 *)(param_1 + 3),(undefined4 *)(param_2));
  }
  else {
    iVar3 = 0;
    if (puVar1 != (uint *)0x0) {
      iVar3 = param_2[1];
      *puVar1 = (uint)(puVar1 + 2);
      FUN_0005e850((uint *)(puVar1),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + iVar3)));
      iVar3 = param_1[4];
    }
    param_1[4] = iVar3 + 0x18;
  }
  uVar5 = FUN_0004be44();
  uVar5 = __aeabi_uldivmod(uVar5,1000);
  piVar4 = (int *)((int *)param_1[1]);
  iVar3 = param_1[6];
  iVar2 = param_1[7];
  local_1c[0] = ((int)uVar5 - iVar3) - param_1[8];
  if (piVar4 == (int *)param_1[2]) {
    FUN_00033a18((int *)(param_1),(undefined4 *)(local_1c));
    iVar3 = param_1[6];
    iVar2 = param_1[7];
  }
  else {
    if (piVar4 != (int *)0x0) {
      *piVar4 = local_1c[0];
    }
    param_1[1] = (int)(piVar4 + 1);
  }
  *(ulonglong *)(param_1 + 8) = uVar5 - CONCAT44(iVar2,iVar3);
  return;
}

