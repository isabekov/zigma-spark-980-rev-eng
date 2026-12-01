// rea decompile_all
// name: FUN_001fae34
// address: 0x1fae34
// body: available
// range: 0x1fae34-0x1faec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001fae34(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float local_c;
  
  pfVar2 = *(float **)(param_1 + 0x20);
  iVar1 = FUN_001f6d16();
  if (iVar1 == 0) {
    local_c = (float)FUN_001f5640();
    local_c = local_c - *pfVar2;
    if (local_c < 0.0) {
      local_c = -local_c;
    }
    if (local_c < pfVar2[1]) {
      uVar3 = 0;
    }
    else {
      FUN_001d4718(0,0,600);
      uVar3 = 1;
    }
  }
  else {
    *(undefined1 *)((int)pfVar2 + 9) = 1;
    uVar3 = 1;
  }
  return uVar3;
}

