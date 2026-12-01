
undefined4 FUN_0002123c(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = (int *)((*(int **)&DAT_00474c68));
  iVar3 = FUN_00021078((undefined1)((*(int **)&DAT_00474c68)[0x22] == 1));
  *piVar1 = iVar3;
  if (*(*(int **)&DAT_00474c68) == 6) {
    iVar3 = FUN_001e8ddc();
    if (iVar3 == 1) {
      iVar3 = FUN_001c8370();
      if (iVar3 == 0xd) {
        *(*(int **)&DAT_00474c68) = 7;
      }
    }
    else if ((iVar3 == 2) && (iVar3 = FUN_001c8370(), iVar3 == 0xd)) {
      *(*(int **)&DAT_00474c68) = 7;
    }
    cVar2 = FUN_001e8e28();
    if (cVar2 != '\0') {
      *(*(int **)&DAT_00474c68) = 7;
    }
  }
  return 1;
}

