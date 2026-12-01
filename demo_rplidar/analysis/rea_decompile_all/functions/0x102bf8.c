// rea decompile_all
// name: FUN_00102bf8
// address: 0x102bf8
// body: available
// range: 0x102bf8-0x102cf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102cee to 0x102b7c FUN_00102b7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102bf8(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  float *pfVar5;
  void *__src;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar11 = *param_1;
  pvVar12 = (void *)param_1[1];
  iVar13 = (int)pvVar12 - iVar11;
  iVar10 = iVar13 >> 3;
  if (0x20 < iVar10) {
    while( true ) {
      iVar13 = iVar13 >> 3;
      iVar4 = 0;
      iVar8 = iVar11 + 0x3c;
      iVar7 = 0;
      fVar14 = 3.4028235e+38;
      while (iVar7 < iVar13) {
        iVar3 = iVar7;
        if (iVar7 == 0) {
          iVar3 = iVar13;
        }
        iVar9 = iVar7 + 1;
        iVar6 = 0;
        pfVar5 = (float *)(iVar11 + (iVar3 + -1) * 8);
        if (iVar9 < iVar13) {
          iVar6 = iVar9 * 8;
        }
        pfVar1 = (float *)(iVar8 + -0x38);
        fVar16 = pfVar5[1];
        pfVar2 = (float *)(iVar8 + -0x3c);
        fVar15 = ((float *)(iVar6 + iVar11))[1];
        HintPreloadData(iVar8);
        iVar8 = iVar8 + 8;
        fVar15 = ABS((fVar15 - fVar16) * *pfVar2 + (*pfVar1 - fVar15) * *pfVar5 +
                     (fVar16 - *pfVar1) * *(float *)(iVar6 + iVar11)) * 0.5;
        if (fVar15 < fVar14) {
          fVar14 = fVar15;
          iVar4 = iVar7;
        }
        iVar7 = iVar9;
      }
      __dest = (void *)(iVar11 + iVar4 * 8);
      __src = (void *)((int)__dest + 8);
      if ((__src == pvVar12) || ((uint)((int)pvVar12 - (int)__src) >> 3 == 0)) {
        pvVar12 = (void *)((int)pvVar12 + -8);
        param_1[1] = (int)pvVar12;
      }
      else {
        memmove(__dest,__src,(int)pvVar12 - (int)__src);
        pvVar12 = (void *)(param_1[1] + -8);
        param_1[1] = (int)pvVar12;
      }
      if (iVar10 == 0x21) break;
      iVar10 = iVar10 + -1;
      iVar11 = *param_1;
      iVar13 = (int)pvVar12 - iVar11;
    }
  }
  FUN_00102b7c(param_1);
  return;
}

