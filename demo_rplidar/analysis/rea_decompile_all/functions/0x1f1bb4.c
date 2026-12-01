// rea decompile_all
// name: FUN_001f1bb4
// address: 0x1f1bb4
// body: available
// range: 0x1f1bb4-0x1f1c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001f1bb4(void)

{
  int iVar1;
  short sVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  short local_14;
  short local_12;
  
  FUN_001cf826(&local_14);
  iVar1 = FUN_001cf78e();
  if ((uint)(iVar1 - DAT_004d5790) < 100) goto LAB_001f1c4c;
  sVar2 = local_14;
  if (local_14 < local_12) {
    sVar2 = local_12;
  }
  if (local_14 < 100) {
LAB_001f1c38:
    DAT_004d5794 = 0;
  }
  else {
    dVar4 = (double)VectorSignedToFloat((int)local_14 - (int)local_12,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
    if ((double)(fVar3 / 10.0) <= ABS(dVar4)) goto LAB_001f1c38;
    DAT_004d5794 = DAT_004d5794 + 1;
  }
  DAT_004d5790 = iVar1;
LAB_001f1c4c:
  return 3 < DAT_004d5794;
}

