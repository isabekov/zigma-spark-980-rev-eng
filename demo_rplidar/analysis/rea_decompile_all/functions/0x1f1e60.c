// rea decompile_all
// name: FUN_001f1e60
// address: 0x1f1e60
// body: available
// range: 0x1f1e60-0x1f1f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1e60(void)

{
  float fVar1;
  undefined4 local_14;
  int local_10;
  char local_9;
  
  local_9 = '\0';
  if (DAT_004d568c < 9) {
LAB_001f1e8e:
    if (DAT_004d568c < 0x65) goto LAB_001f1f16;
    if (ABS(DAT_004d5688) <= 0.008726646) goto LAB_001f1f16;
  }
  else if (ABS(DAT_004d5688) <= 0.017453292) goto LAB_001f1e8e;
  fVar1 = (float)FUN_001f1a54(DAT_004d5688);
  FUN_001f1888("ho-deflect theta=%f\r\n","ho-deflect theta=%f\r\n",SUB84((double)fVar1,0),
               (int)((ulonglong)(double)fVar1 >> 0x20));
  FUN_001f1920(DAT_004d5688);
  FUN_001f5660(-DAT_004d5688);
  local_9 = '\x01';
  DAT_004d5688 = 0.0;
  DAT_004d568c = 0;
LAB_001f1f16:
  local_10 = FUN_001cf78e();
  if ((1000 < (uint)(local_10 - DAT_004d57a8)) || (local_9 != '\0')) {
    local_14 = FUN_001f1958();
    FUN_001ea94c(0xb,local_10,&local_14,1);
    DAT_004d57a8 = local_10;
  }
  return;
}

