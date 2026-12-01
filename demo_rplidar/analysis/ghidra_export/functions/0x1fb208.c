
void FUN_001fb208(undefined4 param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = param_2 * (*(short *)&DAT_00470ee6);
  sVar3 = param_2 * DAT_00470ee4;
  bVar1 = FUN_001e2318();
  if (bVar1) {
    FUN_001d4718((undefined2)(sVar2),(undefined2)(sVar3),(undefined2)(41000));
  }
  else {
    FUN_001d4718((undefined2)(sVar3),(undefined2)(sVar2),(undefined2)(41000));
  }
  return;
}

