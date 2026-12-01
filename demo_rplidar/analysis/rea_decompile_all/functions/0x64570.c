// rea decompile_all
// name: FUN_00064570
// address: 0x64570
// body: available
// range: 0x64570-0x6461d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00064570(int *param_1,undefined4 param_2)

{
  uint local_24;
  int local_20;
  int local_1c [2];
  
  local_20 = 0;
  local_1c[0] = 0;
  if (*(code **)(*param_1 + 0x4c) == (code *)&LAB_0005e2e4_1) {
    local_24 = param_1[0x3ec];
    if ((local_24 & 3) == 0) {
      if ((int)(local_24 << 0x1a) < 0) {
        local_20 = param_1[0x3f1];
        local_1c[0] = param_1[0x3f2];
        goto LAB_000645ce;
      }
      if (-1 < (int)(local_24 << 0x19)) goto LAB_000645ce;
    }
    FUN_001fb5d8(param_1[0x453],-(float)param_1[0x452],param_1[0x3ed],param_1[0x3ee],param_1[0x3ef],
                 param_1[0x3f0],&local_20,local_1c);
  }
  else {
    (**(code **)(*param_1 + 0x4c))(param_1,&local_24,&local_20);
  }
  if (((local_24 & 3) != 0 & *(byte *)(param_1 + 0x9f5)) != 0) {
    FUN_000641f0(param_1,param_2,0,1);
    return;
  }
LAB_000645ce:
  FUN_00064484(param_1,param_2);
  return;
}

