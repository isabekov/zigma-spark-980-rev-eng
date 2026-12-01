// rea decompile_all
// name: FUN_000ea99c
// address: 0xea99c
// body: available
// range: 0xea99c-0xeacfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ea99c(float *param_1)

{
  undefined1 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  uint local_54;
  
  fVar6 = ABS(param_1[0x1a]) + ABS(param_1[0x1b]) + ABS(param_1[0x1c]) + ABS(param_1[0x1d]) +
          ABS(param_1[0x16]) + ABS(param_1[0x17]) + ABS(param_1[0x18]) + ABS(param_1[0x19]) +
          ABS(param_1[0x12]) + ABS(param_1[0x13]) + ABS(param_1[0x14]) + ABS(param_1[0x15]) +
          ABS(param_1[0x10]) + ABS(param_1[0x11]) + ABS(param_1[0xf]) +
          ABS(param_1[0xb]) + ABS(param_1[0xc]) + ABS(param_1[0xd]) + ABS(param_1[0xe]) +
          ABS(param_1[7]) + ABS(param_1[8]) + ABS(param_1[9]) + ABS(param_1[10]) +
          ABS(param_1[3]) + ABS(param_1[4]) + ABS(param_1[5]) + ABS(param_1[6]) +
          ABS(param_1[1]) + ABS(param_1[2]) + ABS(*param_1);
  pfVar2 = param_1;
  do {
    pfVar5 = pfVar2 + 0x1e;
    fVar7 = ABS(pfVar2[0x38]) + ABS(pfVar2[0x39]) + ABS(pfVar2[0x3a]) + ABS(pfVar2[0x3b]) +
            ABS(pfVar2[0x34]) + ABS(pfVar2[0x35]) + ABS(pfVar2[0x36]) + ABS(pfVar2[0x37]) +
            ABS(pfVar2[0x30]) + ABS(pfVar2[0x31]) + ABS(pfVar2[0x32]) + ABS(pfVar2[0x33]) +
            ABS(pfVar2[0x2e]) + ABS(pfVar2[0x2f]) + ABS(pfVar2[0x2d]) +
            ABS(pfVar2[0x29]) + ABS(pfVar2[0x2a]) + ABS(pfVar2[0x2b]) + ABS(pfVar2[0x2c]) +
            ABS(pfVar2[0x25]) + ABS(pfVar2[0x26]) + ABS(pfVar2[0x27]) + ABS(pfVar2[0x28]) +
            ABS(pfVar2[0x21]) + ABS(pfVar2[0x22]) + ABS(pfVar2[0x23]) + ABS(pfVar2[0x24]) +
            ABS(pfVar2[0x1f]) + ABS(pfVar2[0x20]) + ABS(*pfVar5);
    if (fVar6 < fVar7) {
      fVar6 = fVar7;
    }
    pfVar2 = pfVar5;
  } while (param_1 + 0x366 != pfVar5);
  pfVar2 = param_1 + 0x3c0;
  *pfVar2 = fVar6;
  pfVar5 = param_1 + 0x3a2;
  FUN_000ea2fc(0x1e,0x1e,param_1,0x1e,pfVar5,&local_54,0x100);
  pfVar4 = param_1 + 900;
  pfVar3 = param_1 + 899;
  fVar6 = 0.0;
  if ((local_54 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x3c1) = uVar1;
  do {
    pfVar3 = pfVar3 + 1;
    *pfVar3 = fVar6;
    fVar6 = (float)((int)fVar6 + 1);
  } while (fVar6 != 4.2039e-44);
  do {
    pfVar2 = pfVar2 + -1;
    fVar6 = *pfVar2;
    fVar7 = pfVar5[-1];
    pfVar5 = pfVar5 + -1;
    *pfVar5 = pfVar4[(int)fVar6];
    pfVar4[(int)fVar6] = fVar7;
  } while (pfVar4 != pfVar5);
  *(undefined1 *)((int)param_1 + 0xf05) = 1;
  return;
}

