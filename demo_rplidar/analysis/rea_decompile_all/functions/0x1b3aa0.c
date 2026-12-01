// rea decompile_all
// name: FUN_001b3aa0
// address: 0x1b3aa0
// body: available
// range: 0x1b3aa0-0x1b3b0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b3aa0(int *param_1,int param_2,int param_3)

{
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  void *local_40 [2];
  void *local_38;
  
  if ((uint)(param_3 - param_2) >> 2 != 0) {
    FUN_001b3798();
    return;
  }
  if (param_1[6] == 0) {
    local_48 = 0;
    uStack_44 = 0;
    FUN_001a8fa8(local_40,&local_48,&DAT_003e1be8,auStack_4c);
    FUN_001a9068(param_1,local_40);
  }
  else {
    FUN_001a46d0(param_1,local_40);
    FUN_001a8fa8(local_40,*param_1 + (int)local_40[0] * 8,&DAT_003e1be8,&local_48);
    FUN_001a9068(param_1,local_40);
  }
  operator_delete(local_40[0]);
  operator_delete(local_38);
  return;
}

