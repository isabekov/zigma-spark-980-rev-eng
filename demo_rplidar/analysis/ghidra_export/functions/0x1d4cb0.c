
undefined4 FUN_001d4cb0(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  bVar1 = FUN_001f588c();
  if ((((bVar1) || (iVar3 = FUN_001d4bac(), iVar3 != 0)) || (iVar3 = FUN_001d4b88(), iVar3 != 0)) ||
     (cVar2 = FUN_001d4634(), cVar2 != '\0')) {
    *param_1 = FUN_001d4cb0 + 1;
    uVar4 = 0;
  }
  else {
    *param_1 = FUN_001d5428 + 1;
    uVar4 = (*(code *)*param_1)(param_1);
  }
  return uVar4;
}

