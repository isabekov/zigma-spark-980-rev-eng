
undefined4 FUN_001e3210(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  bVar1 = FUN_001f588c();
  if ((((bVar1) || (iVar3 = FUN_001e31c4(), iVar3 != 0)) || (iVar3 = FUN_001e31a0(), iVar3 != 0)) ||
     (cVar2 = FUN_001d4634(), cVar2 != '\0')) {
    *param_1 = 0x1e3211;
  }
  else {
    *param_1 = FUN_001d43fc + 1;
  }
  return 0;
}

