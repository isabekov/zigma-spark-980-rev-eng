
undefined4 FUN_001ddd04(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  
  bVar1 = FUN_001f588c();
  if ((((bVar1) || (iVar3 = FUN_001dd070(), iVar3 != 0)) || (iVar3 = FUN_001dd04c(), iVar3 != 0)) ||
     (cVar2 = FUN_001d4634(), cVar2 != '\0')) {
    *param_1 = FUN_001ddd04 + 1;
  }
  else {
    DAT_004d3bb0 = 1;
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
    uVar4 = FUN_001e9c92();
    DAT_004d3bf0 = (undefined4)uVar4;
    *param_1 = &LAB_001ddd90_1;
  }
  return 0;
}

