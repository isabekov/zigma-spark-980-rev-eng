// rea decompile_all
// name: FUN_0017da6c
// address: 0x17da6c
// body: available
// range: 0x17da6c-0x17dbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017da6c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint in_fpscr;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  
  uVar1 = (uint)param_5;
  local_a0 = &local_c0;
  local_9c = &local_98;
  local_c8 = 0x42ff0000;
  local_94 = 0;
  local_98 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_a4 = 0;
  if (uVar1 == 0) {
    local_dc = *(int *)(param_2 + 8) + 2;
    local_d8 = *(int *)(param_2 + 0xc) + 2;
    local_2c = &local_28;
    local_30 = &local_50;
    local_58 = 0x42ff0000;
    local_50 = uVar1;
    local_4c = uVar1;
    local_48 = uVar1;
    local_44 = uVar1;
    local_40 = uVar1;
    local_3c = uVar1;
    local_38 = uVar1;
    local_34 = uVar1;
    local_28 = uVar1;
    local_24 = uVar1;
    FUN_00284354(&local_58,2,&local_dc,4);
    FUN_0012aa90(&local_c8,&local_58);
    FUN_00050150(&local_58);
    FUN_0028297c(&local_dc,param_2);
    FUN_002829f4(&local_90,&local_c8);
    memset(&local_58,0,0x20);
    local_58 = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    FUN_00329188(&local_dc,&local_90,param_3,param_3,param_3,param_3,0,&local_58);
  }
  else {
    local_e4 = *(int *)(param_2 + 8) + 2;
    local_5c = 0;
    local_e0 = *(int *)(param_2 + 0xc) + 2;
    local_60 = 0;
    local_90 = 0x42ff0000;
    local_84 = 0;
    local_64 = &local_60;
    local_88 = 0;
    local_8c = 0;
    local_70 = 0;
    local_74 = 0;
    local_78 = 0;
    local_80 = 0;
    local_7c = 0;
    local_6c = 0;
    local_68 = &local_88;
    FUN_00284354(&local_90,2,&local_e4,0);
    FUN_0012aa90(&local_c8,&local_90);
    FUN_00050150(&local_90);
    FUN_0028297c(&local_dc,param_2);
    FUN_002829f4(&local_90,&local_c8);
    memset(&local_58,0,0x20);
    local_58 = VectorUnsignedToFloat(param_4 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
    FUN_00329188(&local_dc,&local_90,param_3,param_3,param_3,param_3,0,&local_58);
  }
  FUN_0012aa90(param_2,&local_c8);
  FUN_00050150(&local_c8);
  return;
}

