
void FUN_00101614(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_318 [380];
  int local_19c;
  undefined1 auStack_198 [380];
  
  if (param_2 - param_1 < 0x2f8) {
    return;
  }
  iVar3 = (param_2 - param_1 >> 2) * -0x2b1da461;
  iVar2 = iVar3 + -2 >> 1;
  iVar1 = iVar2 * 0x17c + param_1 + -0xa64;
  while( true ) {
    HintPreloadData(iVar1);
    memcpy(&local_19c,(void *)(iVar1 + 0xa64),0x17c);
    iVar1 = iVar1 + -0x17c;
    memcpy(auStack_318,auStack_198,0x178);
    FUN_001014f0((int)(param_1),(int)(iVar2),(int)(iVar3),(int)(local_19c));
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

