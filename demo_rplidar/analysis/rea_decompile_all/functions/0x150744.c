// rea decompile_all
// name: FUN_00150744
// address: 0x150744
// body: available
// range: 0x150744-0x1507bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150744(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  FUN_001db918();
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 0x96;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 * 8;
    (&DAT_004c27dd)[iVar2] = (&DAT_004c27dd)[iVar2] & 0xfe;
  } while (iVar1 != 0x20);
  DAT_004c2fbc = 0;
  DAT_004c2ffc = 0;
  DAT_004c2ffd = 0;
  fVar3 = (float)FUN_000a2ae0();
  iVar1 = DAT_004c2fb0;
  DAT_004c2fff = 0;
  DAT_004c2fb4 = 0;
  DAT_004c2fb8 = 0;
  DAT_004c2fb0 = 0;
  DAT_004c300c = DAT_004c3008;
  DAT_004c3018 = DAT_004c3014;
  DAT_004c3000 = fVar3 / 2000.0 + 0.05;
  if (iVar1 == 0) {
    return;
  }
  operator_delete((void *)iVar1);
  return;
}

