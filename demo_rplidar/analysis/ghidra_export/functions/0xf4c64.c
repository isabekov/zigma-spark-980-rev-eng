
undefined4 FUN_000f4c64(int param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  
  if (param_3 < 1) {
    return 0;
  }
  iVar2 = 0;
  do {
    sVar1 = write(*(int *)(param_1 + 4),(void *)(param_2 + iVar2),param_3 - iVar2);
    iVar2 = iVar2 + sVar1;
    if (sVar1 < 0) {
      *(undefined1 *)(param_1 + 8) = 0;
      return 0;
    }
  } while (iVar2 < param_3);
  return 1;
}

