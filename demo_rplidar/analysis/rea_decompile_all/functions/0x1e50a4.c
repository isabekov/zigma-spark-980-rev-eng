// rea decompile_all
// name: FUN_001e50a4
// address: 0x1e50a4
// body: available
// range: 0x1e50a4-0x1e530d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e50a4(void)

{
  float fVar1;
  float fVar2;
  
  FUN_001e3d4c("mop_init_config");
  if (DAT_004d46d8 == 1) {
    fVar1 = (float)FUN_000a2ac0();
    DAT_004d46dc = fVar1 * 0.55;
    fVar1 = (float)FUN_000a2ac0();
    DAT_004d46e0 = fVar1 * 4.0;
    fVar1 = (float)FUN_000a2ac0();
    DAT_004d46e4 = fVar1 * 1.4;
    fVar1 = atan2f(DAT_004d46e0,DAT_004d46dc);
    DAT_004d46e8 = (1.5707964 - fVar1) + (1.5707964 - fVar1);
    fVar1 = tanf(DAT_004d46e8 / 2.0);
    DAT_004d46ec = fVar1 * DAT_004d46e4;
    fVar2 = DAT_004d46dc + DAT_004d46ec;
    fVar1 = DAT_004d46dc - DAT_004d46ec;
  }
  else {
    fVar1 = (float)FUN_000a2ae0();
    DAT_004d46dc = fVar1 * 0.3;
    fVar1 = (float)FUN_000a2ae0();
    DAT_004d46e0 = fVar1 * 1.75;
    fVar1 = (float)FUN_000a2ae0();
    DAT_004d46e4 = fVar1 * 0.875;
    fVar1 = atan2f(DAT_004d46e0,DAT_004d46dc);
    DAT_004d46e8 = (1.5707964 - fVar1) + (1.5707964 - fVar1);
    fVar1 = tanf(DAT_004d46e8 / 2.0);
    DAT_004d46ec = fVar1 * DAT_004d46e4;
    fVar2 = DAT_004d46dc + DAT_004d46ec;
    fVar1 = DAT_004d46dc - DAT_004d46ec;
  }
  DAT_004d46fc = DAT_004d46dc * 1.75;
  DAT_004d46f8 = DAT_004d46dc * 0.25;
  DAT_004d46f4 = fVar1 / 2.0;
  DAT_004d46f0 = fVar2 / 2.0;
  return;
}

