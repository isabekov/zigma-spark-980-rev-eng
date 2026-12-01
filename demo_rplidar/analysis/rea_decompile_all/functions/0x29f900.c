// rea decompile_all
// name: FUN_0029f900
// address: 0x29f900
// body: available
// range: 0x29f900-0x29f99d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0029f98e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0029f900(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 *unaff_r4;
  undefined1 auStack_80 [20];
  undefined1 auStack_6c [20];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_30 = &local_50;
  local_2c = &local_28;
  local_58 = 0x42ff0000;
  if (param_6 == 0xffffffff) {
    unaff_r4 = param_5;
  }
  local_24 = 0;
  local_28 = 0;
  local_4c = 0;
  local_50 = 0;
  local_54 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0;
  if (param_6 != 0xffffffff) {
    if (param_6 == (*(uint *)(param_4 + 8) & 0xfff)) {
      unaff_r4 = param_5;
    }
    else {
      unaff_r4 = &local_58;
    }
  }
  FUN_0028297c(auStack_80,param_4 + 8);
  FUN_002829f4(auStack_6c,unaff_r4);
  FUN_002d2198(auStack_80,auStack_6c,*(undefined4 *)(param_4 + 4));
  if (unaff_r4[4] != param_5[4]) {
    FUN_002829f4(auStack_6c,param_5);
    FUN_0027e9d8(0,param_2,0,unaff_r4,auStack_6c,param_6);
  }
  FUN_00050150(&local_58);
  return;
}

