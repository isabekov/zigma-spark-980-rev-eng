
int FUN_001f0c28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  FUN_001ebd7e((undefined4)(param_1));
  FUN_001e902c((int)(local_14));
  iVar2 = FUN_001f1028();
  iVar1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_001f0c12((undefined4)(&local_1c));
    FUN_001f103e((undefined4)(iVar1),(undefined4)(uVar3));
    *(undefined4 *)(local_14 + 0xc) = 0x1f1063;
    *(undefined4 *)(local_14 + 8) = 0x1f10a1;
  }
  return local_14;
}

