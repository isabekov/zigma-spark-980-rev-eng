
void FUN_001f4c44(void)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  int local_c;
  
  iVar1 = FUN_001d09a4();
  if ((((iVar1 == 3) || (iVar1 = FUN_001d09a4(), iVar1 == 4)) &&
      (uVar2 = FUN_001d0870(), ((uVar2 ^ 1) & 0xff) == 0)) &&
     (uVar3 = FUN_001e9c92(), 0x1d < (uint)((int)uVar3 - (*(int *)&DAT_00470f74)))) {
    local_c = 0xff;
    local_10 = (uint)DAT_00470f7c;
    local_1c = DAT_00470f80;
    uStack_18 = DAT_00470f84;
    uStack_14 = DAT_00470f88;
    FUN_001f4780((int *)(&local_c));
    FUN_001f4a5c((uint *)(&local_10),(undefined4 *)(&local_1c));
    FUN_001f4444((undefined4)(local_c),(undefined4)(local_10),(undefined4 *)(&local_1c));
  }
  return;
}

