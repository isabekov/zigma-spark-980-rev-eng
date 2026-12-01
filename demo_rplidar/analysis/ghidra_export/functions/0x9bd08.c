
int FUN_0009bd08(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  
  uVar2 = *(uint *)(param_1 + 4);
  iVar1 = uVar2 - 1;
  bVar5 = 3 < uVar2;
  bVar3 = uVar2 == 4;
  if (!bVar3) {
    bVar5 = iVar1 != 0;
  }
  bVar4 = iVar1 == 1;
  if (!bVar5 || (bVar3 || bVar4)) {
    iVar1 = 1;
  }
  if (bVar5 && (!bVar3 && !bVar4)) {
    iVar1 = 0;
  }
  return iVar1;
}

