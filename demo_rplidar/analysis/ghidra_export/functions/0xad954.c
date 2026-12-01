
undefined4 FUN_000ad954(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  
  local_14 = (int *)((int *)0x0);
  local_10 = (int *)((int *)0x0);
  local_c = 0;
  puVar1 = (undefined1 *)(FUN_00060c94());
  iVar2 = FUN_001723c0((int)((int)puVar1));
  puVar1 = (undefined1 *)(FUN_00060c94());
  FUN_00172610((int)((int)puVar1),(int *)((int *)&local_14));
  if (local_14 == local_10) {
LAB_000ad994:
    uVar5 = 0;
  }
  else {
    iVar3 = *local_14;
    piVar4 = (int *)(local_14);
    while (iVar2 == iVar3) {
      piVar4 = (int *)(piVar4 + 4);
      if (local_10 == piVar4) goto LAB_000ad994;
      iVar3 = *piVar4;
    }
    uVar5 = 1;
  }
  if (local_14 != (int *)0x0) {
    operator_delete(local_14);
  }
  return uVar5;
}

