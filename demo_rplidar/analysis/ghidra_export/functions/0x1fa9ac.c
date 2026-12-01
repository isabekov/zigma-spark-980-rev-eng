
int FUN_001fa9ac(undefined4 param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  int local_10;
  
  local_10 = param_2;
  while( true ) {
    if ((*(int *)(local_10 + 0x18) == 0) ||
       (iVar2 = (*(code *)param_3)(local_10,*(undefined4 *)(local_10 + 0x18)), 0 < iVar2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    local_10 = *(int *)(local_10 + 0x18);
  }
  return local_10;
}

