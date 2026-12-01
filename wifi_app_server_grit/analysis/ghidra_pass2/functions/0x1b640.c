
bool FUN_0001b640(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int local_c;
  undefined4 uStack_8;
  
  if ((*(char *)(param_1 + 10) == '\b') &&
     (local_c = param_2, uStack_8 = param_3,
     cVar1 = __isoc99_sscanf((char *)(param_1 + 0xb),"%d_*",&local_c), cVar1 == '\x01')) {
    bVar2 = local_c == DAT_00049dcc;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

