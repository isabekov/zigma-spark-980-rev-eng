
bool FUN_0001b640(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int local_c;
  undefined4 uStack_8;
  
  if ((*(char *)(param_1 + 10) == '\b') &&
     (local_c = param_2, uStack_8 = param_3,
     iVar1 = __isoc99_sscanf(param_1 + 0xb,&DAT_0002afa0,&local_c,8,param_1), iVar1 == 1)) {
    bVar2 = local_c == DAT_00049dcc;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

