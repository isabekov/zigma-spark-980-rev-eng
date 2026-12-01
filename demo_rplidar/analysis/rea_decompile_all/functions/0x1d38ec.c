// rea decompile_all
// name: FUN_001d38ec
// address: 0x1d38ec
// body: available
// range: 0x1d38ec-0x1d3a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d38ec(undefined4 *param_1,float *param_2,float *param_3,char param_4)

{
  DAT_004d1ed0 = 0;
  if (-1 < (int)param_1) {
    DAT_004d1ed0 = 1;
    if ((int)param_1 < 1) {
      param_1 = &DAT_0002bf20;
    }
    DAT_004d1ee4 = param_1;
    FUN_001d2820("evade_start: timeout=%d\n",param_1);
  }
  if (param_2 != (float *)0x0) {
    DAT_004d1ed0 = DAT_004d1ed0 | 2;
    DAT_004d1ec8 = *param_2;
    DAT_004d1ecc = param_2[1];
    FUN_001d2820("evade_start: target=(%f,%f)\n","evade_start: target=(%f,%f)\n",
                 SUB84((double)DAT_004d1ec8,0),(int)((ulonglong)(double)DAT_004d1ec8 >> 0x20),
                 (double)DAT_004d1ecc);
  }
  if (param_3 != (float *)0x0) {
    DAT_004d1ed0 = DAT_004d1ed0 | 4;
    DAT_004d1eb8 = *param_3;
    DAT_004d1ebc = *param_3 + param_3[2];
    DAT_004d1ec0 = param_3[1] - param_3[3];
    DAT_004d1ec4 = param_3[1];
    FUN_001d2820("evade_start: rect=(%f,%f,%f,%f)\n","evade_start: rect=(%f,%f,%f,%f)\n",
                 SUB84((double)DAT_004d1eb8,0),(int)((ulonglong)(double)DAT_004d1eb8 >> 0x20),
                 (double)DAT_004d1ebc,(double)DAT_004d1ec0,(double)DAT_004d1ec4);
  }
  if (param_4 != '\0') {
    DAT_004d1ed0 = DAT_004d1ed0 | 8;
    FUN_001d2820("evade_start: check_loop\n");
  }
  FUN_001e6e84();
  FUN_001d2a48();
  FUN_001d28d8(1);
  FUN_001d2820("queue hoslam_vfh_turn\n");
  FUN_001d5b56(0x1d3879,0,1);
  return;
}

