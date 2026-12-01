// rea decompile_all
// name: FUN_00050370
// address: 0x50370
// body: available
// range: 0x50370-0x503e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00050370(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  
  uVar1 = *(undefined4 *)(param_3 + 0x34);
  uVar2 = *(undefined4 *)(param_3 + 0x38);
  local_44 = param_1;
  FUN_00202090(auStack_40,&local_44);
  uVar3 = *(undefined4 *)(param_3 + 0x3c);
  local_30 = (code *)0x0;
  if (*(code **)(param_5 + 8) != (code *)0x0) {
    (**(code **)(param_5 + 8))(auStack_38,param_5,2);
    local_2c = *(undefined4 *)(param_5 + 0xc);
    local_30 = *(code **)(param_5 + 8);
  }
  uVar1 = FUN_002023a8(uVar3,auStack_40,param_3 + 0xc,uVar1,uVar2,param_4,auStack_38);
  if (local_30 != (code *)0x0) {
    (*local_30)(auStack_38,auStack_38,3);
  }
  return uVar1;
}

