
void FUN_000eedf0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int extraout_r0;
  float fVar4;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  uVar2 = FUN_0004badc((char *)("HOSLAM_ENABLE_ADEBUG_FRAGMENT"),(uint)(0));
  if ((uVar2 == 0) && (FUN_0018ff34(), extraout_r0 == 0)) {
    return;
  }
  FUN_000f2370();
  local_28 = 0x52434d41;
  local_2c = 4;
  local_24 = 0;
  local_30 = (undefined4 *)(&local_28);
  piVar3 = (int *)(operator_new(0x1c));
  FUN_000f723c((undefined4 *)(piVar3),(undefined4 *)(&local_30));
  if (local_30 != &local_28) {
    operator_delete(local_30);
  }
  FUN_000f2b44((int *)(piVar3),(int)(1));
  iVar1 = DAT_004a5b78;
  DAT_004a5b78 = DAT_004a5b78 + 1;
  if (iVar1 < 6) {
    return;
  }
  fVar4 = FUN_000a2ae0();
  piVar3 = (int *)(operator_new(0x18));
  FUN_000f72d0((undefined4)((fVar4 / 2000.0) * 5.0),(undefined4)(0x3dcccccd),(undefined4 *)(piVar3),(undefined4)(1));
  FUN_000f2b44((int *)(piVar3),(int)(1));
  DAT_004a5b78 = 0;
  return;
}

