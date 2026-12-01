
undefined4 FUN_001cefa0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_001c988c();
  if ((iVar2 == 0) && (cVar1 = FUN_001d4634(), cVar1 == '\0')) {
    uVar3 = 0;
  }
  else {
    *param_1 = FUN_001d43fc + 1;
    uVar3 = (*(code *)*param_1)(param_1);
  }
  return uVar3;
}

