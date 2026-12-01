
void FUN_00027878(int param_1)

{
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = (void *)(*(void **)(param_1 + 0xc));
  local_14 = *(undefined4 *)(param_1 + 0x14);
  local_18 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  (**(code **)(param_1 + 0x48))(param_1 + 0x18,&local_1c,*(undefined4 *)(param_1 + 8));
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  return;
}

