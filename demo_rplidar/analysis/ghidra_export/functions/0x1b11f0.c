
undefined4 FUN_001b11f0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x38) == 1) {
    iVar2 = *(int *)(param_1 + 0x30);
joined_r0x001b1236:
    if (iVar2 == -1) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_001b0d58((int)(param_1));
    }
    else {
      FUN_001b0d58((int)(param_1));
    }
    return 1;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    cVar1 = *(char *)(param_1 + 0x20);
  }
  else {
    iVar2 = FUN_001a9c80((uint *)(*(uint **)(param_1 + 4)));
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x38) = 1;
      goto joined_r0x001b1236;
    }
    cVar1 = *(char *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (cVar1 == '\0') {
    FUN_001aefa8((int)(param_1));
    return 1;
  }
  FUN_001b0800((int)(param_1));
  return 1;
}

