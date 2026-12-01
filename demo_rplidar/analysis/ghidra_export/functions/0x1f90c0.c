
undefined4 FUN_001f90c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  
  cVar5 = FUN_001f6e36();
  uVar4 = DAT_004d6294;
  uVar3 = DAT_004d6290;
  uVar2 = DAT_004d6288;
  uVar1 = DAT_004d6284;
  if (cVar5 == '\x01') {
    if (((*(char *)&DAT_004d629e) != '\0') && ((*(char *)&DAT_004d629c) != '\0')) {
      *param_1 = DAT_004d628c;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      return 1;
    }
  }
  else if ((*(char *)&DAT_004d627c) != '\0') {
    *param_1 = DAT_004d6280;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    return 1;
  }
  return 0;
}

