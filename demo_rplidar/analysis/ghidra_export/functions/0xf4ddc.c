
bool FUN_000f4ddc(int param_1,int param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    sVar1 = read(*(int *)(param_1 + 4),(void *)(param_2 + iVar2),2 - iVar2);
    iVar3 = iVar2 + sVar1;
    if (sVar1 < 1) {
      *(undefined1 *)(param_1 + 8) = 0;
      return 0 < sVar1;
    }
    iVar2 = 1;
  } while (iVar3 == 1);
  return 0 < iVar3;
}

