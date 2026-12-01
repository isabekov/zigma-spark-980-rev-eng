
void FUN_00101410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_878 [1068];
  undefined4 local_44c;
  undefined1 auStack_448 [1064];
  
  if (param_2 - param_1 < 0x858) {
    return;
  }
  uVar3 = (param_2 - param_1 >> 2) * -0x57403d5d;
  iVar2 = (int)(uVar3 - 2) >> 1;
  iVar1 = iVar2 * 0x42c + param_1 + -0x1d34;
  while( true ) {
    HintPreloadData(iVar1);
    memcpy(&local_44c,(void *)(iVar1 + 0x1d34),0x42c);
    iVar1 = iVar1 + -0x42c;
    memcpy(auStack_878,auStack_448,0x428);
    FUN_001010f0((int)(param_1),(int)(iVar2),(uint)(uVar3),(undefined4)(local_44c));
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

