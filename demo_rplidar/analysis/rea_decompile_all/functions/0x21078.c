// rea decompile_all
// name: FUN_00021078
// address: 0x21078
// body: available
// range: 0x21078-0x21203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00021078(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char local_31;
  undefined4 local_30;
  char local_29;
  float local_28;
  float local_24;
  undefined4 local_20;
  float *local_1c;
  float *local_18;
  int local_14;
  
  iVar1 = DAT_00474c68;
  local_18 = (float *)(DAT_00474c68 + 4);
  local_1c = (float *)(DAT_00474c68 + 0xc);
  local_20 = *(undefined4 *)(DAT_00474c68 + 0x1c);
  local_24 = *local_1c - *local_18;
  local_28 = *(float *)(DAT_00474c68 + 8) - *(float *)(DAT_00474c68 + 0x10);
  local_29 = *(char *)(DAT_00474c68 + 0x34);
  local_44 = *(undefined4 *)(DAT_00474c68 + 0x20);
  uStack_40 = *(undefined4 *)(DAT_00474c68 + 0x24);
  uStack_3c = *(undefined4 *)(DAT_00474c68 + 0x28);
  uStack_38 = *(undefined4 *)(DAT_00474c68 + 0x2c);
  local_30 = *(undefined4 *)(DAT_00474c68 + 0x30);
  local_31 = *(char *)(DAT_00474c68 + 0x35);
  *(undefined1 *)(DAT_00474c68 + 0x35) = 0;
  local_14 = 1;
  local_45 = 0;
  if (local_29 == '\0') {
    thunk_FUN_001deddc(*local_18,*(undefined4 *)(iVar1 + 8),local_24,local_28,local_20);
    local_45 = 0;
    FUN_00025ffc("goto_nearby_obstacle no obstacle");
    local_14 = 0;
  }
  else {
    thunk_FUN_001d4a20(8);
    if (local_31 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 5;
    }
    local_14 = FUN_00025ae8(*local_18,local_18[1],local_24,local_28,local_20,&local_45,param_1,uVar2
                            ,0);
    thunk_FUN_001d4a78(8);
  }
  if (local_14 == 0x71) {
    uVar2 = 0x13;
  }
  else if (local_14 == 0) {
    thunk_FUN_001ce560(local_30,0);
    FUN_00025ffc("hoslam_region_wall_follow robot_result=%d\n",local_14);
    iVar1 = DAT_00474c68;
    *(undefined4 *)(DAT_00474c68 + 0x38) = local_44;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_40;
    *(undefined4 *)(iVar1 + 0x40) = uStack_3c;
    *(undefined4 *)(iVar1 + 0x44) = uStack_38;
    *(undefined4 *)(DAT_00474c68 + 0x48) = local_20;
    *(undefined1 *)(DAT_00474c68 + 0x4c) = local_45;
    *(undefined1 *)(DAT_00474c68 + 0x7c) = 0;
    uVar2 = 6;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

