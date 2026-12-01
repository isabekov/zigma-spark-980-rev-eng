
bool FUN_001e6ebc(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_001e6da0((uint)(800));
  if ((bVar1) && (iVar2 = FUN_001e6dc4(), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *param_1 = (*(undefined4 *)&DAT_00470ef0);
  }
  return bVar1;
}

