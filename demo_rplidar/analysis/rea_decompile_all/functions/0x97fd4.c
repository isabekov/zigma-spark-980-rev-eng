// rea decompile_all
// name: FUN_00097fd4
// address: 0x97fd4
// body: available
// range: 0x97fd4-0x980a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00097fd4(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  size_t __n;
  float *pfVar6;
  bool bVar7;
  float fVar8;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 3)) {
    return;
  }
  pfVar5 = param_1 + 6;
  __n = 0xc;
  do {
    while( true ) {
      fVar8 = pfVar5[-3];
      pfVar6 = pfVar5 + -3;
      HintPreloadData(pfVar5 + 6);
      if (fVar8 <= *param_1) break;
      fVar8 = *pfVar6;
      fVar2 = pfVar5[-2];
      fVar3 = pfVar5[-1];
      if (((int)__n >> 2) * -0x55555555 != 0) {
        memmove((void *)((0xc - __n) + (int)pfVar6),param_1,__n);
      }
      bVar7 = param_2 == pfVar5;
      pfVar5 = pfVar5 + 3;
      __n = __n + 0xc;
      *param_1 = fVar8;
      param_1[1] = fVar2;
      param_1[2] = fVar3;
      if (bVar7) {
        return;
      }
    }
    fVar2 = *pfVar6;
    fVar3 = pfVar5[-2];
    fVar4 = pfVar5[-1];
    if (pfVar5[-6] < fVar8) {
      pfVar1 = pfVar5 + -6;
      do {
        pfVar6 = pfVar1;
        pfVar6[3] = *pfVar6;
        pfVar6[4] = pfVar6[1];
        pfVar6[5] = pfVar6[2];
        pfVar1 = pfVar6 + -3;
      } while (pfVar6[-3] < fVar8);
    }
    bVar7 = param_2 != pfVar5;
    pfVar5 = pfVar5 + 3;
    __n = __n + 0xc;
    *pfVar6 = fVar2;
    pfVar6[1] = fVar3;
    pfVar6[2] = fVar4;
  } while (bVar7);
  return;
}

