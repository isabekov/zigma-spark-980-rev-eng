
char FUN_00017a32(int param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = '\0';
  if (*(byte *)(param_1 + 1) != 0) {
    pcVar1 = (char *)(param_1 + 1);
    cVar2 = '\0';
    while (pcVar1 != (char *)(param_1 + *(byte *)(param_1 + 1) + 1)) {
      pcVar1 = pcVar1 + 1;
      cVar2 = cVar2 + *pcVar1;
    }
  }
  return cVar2;
}

