// rea decompile_all
// name: FUN_001de78c
// address: 0x1de78c
// body: available
// range: 0x1de78c-0x1de815 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001de78c(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_004d3ba8 != '\x01') {
    pfVar1 = (float *)FUN_001dd0e4();
    fVar2 = *pfVar1;
    fVar3 = pfVar1[1];
    fVar4 = pfVar1[2];
    FUN_001dd000("tip91\r\n");
    DAT_004d3ba8 = '\x01';
    FUN_001dd000("start_pose:%d,%d,%d\n",(int)(fVar2 * 1000.0),(int)(fVar3 * 1000.0),
                 (int)(fVar4 * 1000.0));
    FUN_001ddb10();
  }
  return;
}

