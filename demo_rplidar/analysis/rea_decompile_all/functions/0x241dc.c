// rea decompile_all
// name: FUN_000241dc
// address: 0x241dc
// body: available
// range: 0x241dc-0x24293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000241dc(undefined1 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = false;
  if (DAT_00474d8c == '\x01') {
    iVar2 = FUN_0002409c(param_1);
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  else if (DAT_00474d8c == '\x02') {
    fVar4 = (float)thunk_FUN_001fb9d0(&DAT_00474d90,param_2);
    if (fVar4 < 1.5) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = FUN_00023cb4(DAT_00474d88);
    DAT_00474da0 = uVar3 < 600;
    DAT_00474d88 = thunk_FUN_0002bda0();
  }
  return;
}

