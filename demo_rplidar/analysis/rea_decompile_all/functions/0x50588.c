// rea decompile_all
// name: FUN_00050588
// address: 0x50588
// body: available
// range: 0x50588-0x50611 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00050588(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined1 auStack_40 [8];
  code *local_38;
  undefined1 *local_34;
  int *local_30 [2];
  code *local_28;
  undefined1 *local_24;
  
  local_50 = *(undefined4 *)(param_2 + 0x38);
  local_48 = &local_54;
  local_54 = *(undefined4 *)(param_2 + 0x34);
  local_44 = &local_50;
  local_34 = &LAB_0004f5d4_1;
  local_38 = FUN_0004f5dc + 1;
  local_28 = (code *)0x0;
  local_4c = local_54;
  local_30[0] = operator_new(0x10);
  local_30[0][1] = param_2 + 0xc;
  *local_30[0] = (int)&local_48;
  local_30[0][2] = (int)&local_4c;
  local_30[0][3] = (int)auStack_40;
  local_24 = &LAB_0004f814_1;
  local_28 = FUN_0004f9f0 + 1;
  uVar1 = FUN_0004fb30(param_3,param_4,param_5,param_6,local_30);
  if (local_28 != (code *)0x0) {
    (*local_28)(local_30,local_30,3);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(auStack_40,auStack_40,3);
  }
  return uVar1;
}

