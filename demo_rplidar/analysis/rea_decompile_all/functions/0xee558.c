// rea decompile_all
// name: FUN_000ee558
// address: 0xee558
// body: available
// range: 0xee558-0xee5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ee558(undefined4 param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = -param_2;
  fVar2 = param_3 + 1.5707964 + 3.1415927;
  local_18 = param_1;
  if (6.2831855 < fVar2) {
    fVar1 = floorf(fVar2 / 6.2831855);
    fVar2 = fVar2 - fVar1 * 6.2831855;
  }
  else if (fVar2 < 0.0) {
    fVar1 = floorf(-fVar2 / 6.2831855);
    fVar2 = fVar2 + (fVar1 + 1.0) * 6.2831855;
  }
  local_14 = fVar2 - 3.1415927;
  FUN_000f30d4(&DAT_004a595c,0x40,&local_1c);
  return;
}

