// rea decompile_all
// name: FUN_003289f8
// address: 0x3289f8
// body: available
// range: 0x3289f8-0x328b6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003289f8(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3,int *param_4,
            undefined8 *param_5,undefined4 *param_6,undefined4 param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  uint local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_40;
  int *local_3c;
  int iStack_38;
  int iStack_34;
  
  local_cc = (**(code **)*param_1)(&local_68,param_1,0xffffffff);
  local_d8 = 0;
  local_d0 = local_60;
  if (iStack_64 == 1) {
    local_cc = 1;
  }
  if (iStack_64 != 1) {
    local_cc = local_5c;
  }
  local_e4 = local_68 & 0x4fff | 0x42420000;
  local_d4 = local_58;
  local_e0 = *local_3c;
  local_dc = 0;
  if (local_54 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_54);
      iVar3 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_68);
    }
  }
  iVar3 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0;
  local_58 = 0;
  if (0 < iStack_64) {
    puVar2 = (undefined4 *)(local_40 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_64);
  }
  local_54 = (int *)0x0;
  if (local_3c != &iStack_38) {
    FUN_0027f94c(local_3c);
  }
  local_c0 = param_3[1];
  local_b8 = param_3[2];
  local_b0 = param_3[3];
  local_c8 = *param_3;
  local_a0 = param_5[1];
  local_98 = param_5[2];
  local_90 = param_5[3];
  local_a8 = *param_5;
  local_78 = param_6[4];
  uStack_74 = param_6[5];
  local_80 = param_6[2];
  uStack_7c = param_6[3];
  local_70 = param_6[6];
  uStack_6c = param_6[7];
  local_88 = *param_6;
  uStack_84 = param_6[1];
  FUN_00326400(&local_e4,*param_2,param_2[1],&local_68,local_88,uStack_84,local_80,uStack_7c,
               local_78,uStack_74,local_70,uStack_6c,param_7,0);
  if (param_4 != (int *)0x0) {
    *param_4 = local_40;
    param_4[1] = (int)local_3c;
    param_4[2] = iStack_38;
    param_4[3] = iStack_34;
  }
  uVar4 = VectorFloatToSigned(CONCAT44(iStack_64,local_68),(byte)(in_fpscr >> 0x16) & 3);
  return uVar4;
}

