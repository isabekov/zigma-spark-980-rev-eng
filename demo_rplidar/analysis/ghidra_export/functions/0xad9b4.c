
bool FUN_000ad9b4(void)

{
  undefined1 *puVar1;
  uint uVar2;
  void *local_14;
  int local_10;
  undefined4 local_c;
  
  local_14 = (void *)((void *)0x0);
  local_10 = 0;
  local_c = 0;
  puVar1 = (undefined1 *)(FUN_00060c94());
  FUN_00172610((int)((int)puVar1),(int *)((int *)&local_14));
  uVar2 = local_10 - (int)local_14;
  if (local_14 != (void *)0x0) {
    operator_delete(local_14);
  }
  return uVar2 >> 4 != 0;
}

