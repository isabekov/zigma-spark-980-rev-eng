// rea decompile_all
// name: FUN_00119a14
// address: 0x119a14
// body: available
// range: 0x119a14-0x119afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119a14(int param_1,int *param_2)

{
  float fVar1;
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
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
  
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_c4 = (undefined4 *)0x0;
  local_c0 = 0;
  local_bc = 0;
  local_ac[0] = auStack_a4;
  FUN_00101944(local_ac,*param_2,*param_2 + param_2[1]);
  FUN_0014fc18(local_ac,&local_64,&local_c4);
  if (local_ac[0] != auStack_a4) {
    operator_delete(local_ac[0]);
  }
  local_b8 = *local_c4;
  local_b4 = local_c4[1];
  fVar1 = (float)local_c4[3];
  local_b0 = local_c4[2];
  *(undefined4 *)(param_1 + 0x1b0) = local_c4[4];
  *(undefined4 *)(param_1 + 0x1b4) = local_c4[5];
  local_94[0] = auStack_8c;
  FUN_00101944(local_94,&DAT_003da000,&DAT_003da006);
  FUN_0004ad6c(local_94);
  if (local_94[0] != auStack_8c) {
    operator_delete(local_94[0]);
  }
  FUN_00118c90(param_1,&local_64,&local_b8,(int)fVar1,1);
  local_7c[0] = auStack_74;
  FUN_00101944(local_7c,&DAT_003da008,&DAT_003da00e);
  FUN_0004ad6c(local_7c);
  if (local_7c[0] != auStack_74) {
    operator_delete(local_7c[0]);
  }
  if (local_c4 != (undefined4 *)0x0) {
    operator_delete(local_c4);
  }
  FUN_0002aa44(&local_64);
  return;
}

