// rea decompile_all
// name: FUN_000ead00
// address: 0xead00
// body: available
// range: 0xead00-0xeaf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ead00(float *param_1)

{
  undefined1 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  uint local_2c;
  
  fVar6 = ABS(param_1[8]) + ABS(param_1[9]) + ABS(param_1[7]) + ABS(param_1[5]) + ABS(param_1[6]) +
          ABS(param_1[3]) + ABS(param_1[4]) + ABS(param_1[2]) + ABS(*param_1) + ABS(param_1[1]) +
          ABS(param_1[0x12]) + ABS(param_1[0x13]) + ABS(param_1[0x11]) +
          ABS(param_1[0xf]) + ABS(param_1[0x10]) +
          ABS(param_1[0xd]) + ABS(param_1[0xe]) + ABS(param_1[0xc]) +
          ABS(param_1[10]) + ABS(param_1[0xb]);
  pfVar2 = param_1;
  do {
    pfVar5 = pfVar2 + 0x14;
    fVar7 = ABS(pfVar2[0x1c]) + ABS(pfVar2[0x1d]) + ABS(pfVar2[0x1b]) +
            ABS(pfVar2[0x19]) + ABS(pfVar2[0x1a]) +
            ABS(pfVar2[0x17]) + ABS(pfVar2[0x18]) + ABS(pfVar2[0x16]) +
            ABS(*pfVar5) + ABS(pfVar2[0x15]) +
            ABS(pfVar2[0x26]) + ABS(pfVar2[0x27]) + ABS(pfVar2[0x25]) +
            ABS(pfVar2[0x23]) + ABS(pfVar2[0x24]) +
            ABS(pfVar2[0x21]) + ABS(pfVar2[0x22]) + ABS(pfVar2[0x20]) +
            ABS(pfVar2[0x1e]) + ABS(pfVar2[0x1f]);
    if (fVar6 < fVar7) {
      fVar6 = fVar7;
    }
    pfVar2 = pfVar5;
  } while (param_1 + 0x17c != pfVar5);
  pfVar2 = param_1 + 0x1b8;
  pfVar5 = param_1 + 0x1a4;
  *pfVar2 = fVar6;
  FUN_000ea2fc(0x14,0x14,param_1,0x14,pfVar5,&local_2c,0x100);
  pfVar4 = param_1 + 400;
  pfVar3 = param_1 + 399;
  fVar6 = 0.0;
  if ((local_2c & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x1b9) = uVar1;
  do {
    pfVar3 = pfVar3 + 1;
    *pfVar3 = fVar6;
    fVar6 = (float)((int)fVar6 + 1);
  } while (fVar6 != 2.8026e-44);
  do {
    pfVar2 = pfVar2 + -1;
    fVar6 = *pfVar2;
    fVar7 = pfVar5[-1];
    pfVar5 = pfVar5 + -1;
    *pfVar5 = pfVar4[(int)fVar6];
    pfVar4[(int)fVar6] = fVar7;
  } while (pfVar4 != pfVar5);
  *(undefined1 *)((int)param_1 + 0x6e5) = 1;
  return;
}

