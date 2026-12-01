
undefined4 FUN_00021078(undefined1 param_1)

{
  float *pfVar1;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r0;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int local_14;
  
  iVar4 = DAT_00474c68;
  pfVar8 = (float *)((float *)(DAT_00474c68 + 4));
  pfVar9 = (float *)((float *)(DAT_00474c68 + 0xc));
  uVar10 = *(undefined4 *)(DAT_00474c68 + 0x1c);
  pfVar1 = (float *)((float *)(DAT_00474c68 + 8));
  pfVar2 = (float *)((float *)(DAT_00474c68 + 0x10));
  pcVar3 = (char *)((char *)(DAT_00474c68 + 0x34));
  uVar5 = *(undefined4 *)(DAT_00474c68 + 0x20);
  uVar6 = *(undefined4 *)(DAT_00474c68 + 0x24);
  uVar7 = *(undefined4 *)(DAT_00474c68 + 0x28);
  uVar11 = *(undefined4 *)(DAT_00474c68 + 0x2c);
  iVar12 = *(int *)(DAT_00474c68 + 0x30);
  *(undefined1 *)(DAT_00474c68 + 0x35) = 0;
  if (*pcVar3 == '\0') {
    FUN_001deddc(*pfVar8,*(float *)(iVar4 + 8),*pfVar9 - *pfVar8,*pfVar1 - *pfVar2,(undefined4)(uVar10));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("goto_nearby_obstacle no obstacle"));
    local_14 = 0;
  }
  else {
    FUN_001d4a20((uint)(8));
    FUN_00025ae8();
    FUN_001d4a78((uint)(8));
    local_14 = extraout_r0;
  }
  if (local_14 == 0x71) {
    uVar5 = 0x13;
  }
  else if (local_14 == 0) {
    FUN_001ce560((int)(iVar12),(uint)(0));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("hoslam_region_wall_follow robot_result=%d\n"),0);
    iVar4 = DAT_00474c68;
    *(undefined4 *)(DAT_00474c68 + 0x38) = uVar5;
    *(undefined4 *)(iVar4 + 0x3c) = uVar6;
    *(undefined4 *)(iVar4 + 0x40) = uVar7;
    *(undefined4 *)(iVar4 + 0x44) = uVar11;
    *(undefined4 *)(DAT_00474c68 + 0x48) = uVar10;
    *(undefined1 *)(DAT_00474c68 + 0x4c) = 0;
    *(undefined1 *)(DAT_00474c68 + 0x7c) = 0;
    uVar5 = 6;
  }
  else {
    uVar5 = 4;
  }
  return uVar5;
}

