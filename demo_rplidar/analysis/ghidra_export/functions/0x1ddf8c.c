
undefined4 FUN_001ddf8c(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  bVar1 = FUN_001f588c();
  if ((((bVar1) || (iVar3 = FUN_001dd070(), iVar3 != 0)) || (iVar3 = FUN_001dd04c(), iVar3 != 0)) ||
     (cVar2 = FUN_001d4634(), cVar2 != '\0')) {
    *param_1 = FUN_001ddf8c + 1;
  }
  else {
    FUN_001f5974((uint)(6),(int)(0));
    FUN_001f5974((uint)(5),(int)(0));
    FUN_001f5974((uint)(1),(int)(0));
    FUN_001f5974((uint)(7),(int)(0));
    *param_1 = &LAB_001de00c_1;
  }
  return 0;
}

