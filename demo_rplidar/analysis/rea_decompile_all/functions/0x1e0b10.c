// rea decompile_all
// name: FUN_001e0b10
// address: 0x1e0b10
// body: available
// range: 0x1e0b10-0x1e0cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e0b10(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_001e0040();
  FUN_001e014c();
  FUN_001e025c();
  FUN_001e024e();
  DAT_004d406e = DAT_004d406e + 1;
  fVar2 = (float)FUN_001e264c();
  fVar5 = DAT_004d4064;
  fVar3 = (float)FUN_001dffa8();
  fVar4 = (float)FUN_001dffa8();
  fVar4 = fVar4 + fVar4 + fVar2;
  if (fVar5 + fVar3 < fVar4) {
    fVar4 = fVar5 + fVar3;
  }
  fVar5 = (float)FUN_001dffa8();
  fVar5 = fVar5 + fVar2;
  bVar1 = true;
  if (fVar5 < fVar4) {
    fVar3 = fVar5 - DAT_004d4064;
    fVar2 = (float)FUN_001dffa8();
    if (fVar2 * 0.5 <= fVar3) {
      fVar2 = (float)FUN_001dffa8();
      if ((fVar2 * 0.75 < fVar3) && (0 < DAT_004d4070)) {
        DAT_004d4070 = DAT_004d4070 + -1;
      }
    }
    else {
      DAT_004d4070 = DAT_004d4070 + 1;
    }
    if (DAT_004d4070 < 4) {
      if (fVar5 < DAT_004d4064) {
        fVar5 = DAT_004d4064;
      }
      bVar1 = false;
      DAT_004d4064 = fVar5;
    }
  }
  if (bVar1) {
    DAT_004d4070 = 0;
    DAT_004d4064 = fVar4;
  }
  FUN_001e0240();
  DAT_004d4134 = 0;
  FUN_001e0020();
  return;
}

