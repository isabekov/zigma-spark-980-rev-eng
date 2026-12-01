
uint FUN_000f3088(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  char *__s2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    uVar3 = 0;
    do {
      __s2 = (char *)(*(char **)(iVar4 + uVar3 * 8));
      if ((__s2 != (char *)0x0) && (iVar2 = strcmp(param_2,__s2), iVar2 == 0)) {
        return uVar3 & 0xff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != bVar1);
  }
  return 0xff;
}

