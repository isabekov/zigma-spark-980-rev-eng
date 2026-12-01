// rea decompile_all
// name: FUN_001cc17c
// address: 0x1cc17c
// body: available
// range: 0x1cc17c-0x1cc1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001cc17c(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_15;
  int local_14;
  
  local_14 = *(int *)(param_1 + 0x20);
  puVar1 = (undefined4 *)FUN_001c98fc();
  local_20 = *puVar1;
  uStack_1c = puVar1[1];
  fVar2 = (float)FUN_001fb9d0(local_14,&local_20);
  fVar3 = *(float *)(local_14 + 8);
  local_15 = fVar3 < fVar2;
  if ((bool)local_15) {
    FUN_001c97f8("  term when distance > %f","  term when distance > %f",
                 SUB84((double)*(float *)(local_14 + 8),0),
                 (int)((ulonglong)(double)*(float *)(local_14 + 8) >> 0x20));
    DAT_004d23bc = 0x2be;
  }
  return fVar3 < fVar2;
}

