// rea decompile_all
// name: FUN_0011c8c4
// address: 0x11c8c4
// body: available
// range: 0x11c8c4-0x11c995 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011c8c4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  undefined1 *local_7c [2];
  undefined1 auStack_74 [16];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  uVar1 = std::__cxx11::string::rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_ac[0] = auStack_a4;
  FUN_00101944(local_ac,*param_2,*param_2 + uVar1);
  FUN_00069ad0(local_94,local_ac,&DAT_003daabc);
  FUN_0011234c(param_1,local_94);
  if (local_94[0] != auStack_8c) {
    operator_delete(local_94[0]);
  }
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_b8 = (undefined4 *)0x0;
  local_b4 = 0;
  local_b0 = 0;
  FUN_00069ad0(local_7c,local_ac,".nex");
  FUN_0014fc18(local_7c,&local_64,&local_b8);
  if (local_7c[0] != auStack_74) {
    operator_delete(local_7c[0]);
  }
  local_c0 = *local_b8;
  local_bc = local_b8[1];
  uVar2 = FUN_0011a414(param_1,&local_64,&local_c0,param_3,param_4);
  if (local_b8 != (undefined4 *)0x0) {
    operator_delete(local_b8);
  }
  FUN_0002aa44(&local_64);
  if (local_ac[0] != auStack_a4) {
    operator_delete(local_ac[0]);
  }
  return uVar2;
}

