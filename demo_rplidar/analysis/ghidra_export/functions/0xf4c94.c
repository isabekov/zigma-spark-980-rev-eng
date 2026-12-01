
bool FUN_000f4c94(int param_1,int param_2)

{
  ssize_t sVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    sVar1 = write(*(int *)(param_1 + 4),(void *)(param_2 + iVar2),8 - iVar2);
    iVar2 = iVar2 + sVar1;
    if (sVar1 < 0) {
      *(undefined1 *)(param_1 + 8) = 0;
      return 0 < sVar1;
    }
  } while (iVar2 < 8);
  return 0 < iVar2;
}

