// rea decompile_all
// name: FUN_001006f4
// address: 0x1006f4
// body: available
// range: 0x1006f4-0x100a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100a18 to 0xffcac FUN_000ffcac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001006f4(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  FUN_001001d4();
  fVar17 = 0.0;
  fVar18 = 0.0;
  fVar19 = (float)param_1[0x41];
  do {
    fVar20 = (float)param_1[0x42];
    if (ABS(fVar20 - fVar18) <= (float)param_1[0x1b]) {
      if (ABS(fVar19 - fVar17) <= (float)param_1[0x1a]) {
        FUN_000fff70(param_1);
        FUN_000ffcac(param_1);
        return;
      }
    }
    FUN_001002e4(param_1);
    piVar5 = (int *)param_1[1];
    piVar10 = (int *)*param_1;
    param_1[0x42] = 0;
    if (piVar5 == piVar10) {
      fVar17 = 0.0;
    }
    else {
      piVar6 = piVar5 + -7;
      uVar3 = param_1[6];
      uVar12 = param_1[0xf];
      bVar14 = piVar10 + 1 <= piVar6;
      bVar13 = piVar6 == piVar10 + 1;
      if (bVar14 && !bVar13) {
        bVar14 = (int *)0x1a < piVar5;
        bVar13 = piVar5 == (int *)0x1b;
      }
      fVar18 = (float)param_1[0x41];
      uVar11 = param_1[0x3a];
      if (!bVar14 || bVar13) {
        fVar17 = 0.0;
        piVar9 = piVar10;
      }
      else {
        fVar17 = 0.0;
        piVar8 = piVar10 + 6;
        do {
          HintPreloadData(piVar8);
          iVar2 = piVar8[-6] * 4;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar2));
          piVar9 = piVar8 + 2;
          iVar4 = piVar8[-5] * 4;
          fVar17 = (fVar15 * *(float *)(iVar2 + uVar12)) /
                   *(float *)((int)(piVar8 + -6) + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar4));
          iVar2 = piVar8[-4] * 4;
          fVar17 = (fVar15 * *(float *)(iVar4 + uVar12)) /
                   *(float *)((int)(piVar8 + -5) + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar2));
          iVar4 = piVar8[-3] * 4;
          fVar17 = (fVar15 * *(float *)(iVar2 + uVar12)) /
                   *(float *)((int)(piVar8 + -4) + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar4));
          iVar2 = piVar8[-2] * 4;
          fVar17 = (fVar15 * *(float *)(iVar4 + uVar12)) /
                   *(float *)((int)(piVar8 + -3) + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar2));
          iVar4 = piVar8[-1] * 4;
          fVar17 = (fVar15 * *(float *)(iVar2 + uVar12)) /
                   *(float *)((int)(piVar8 + -2) + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar4));
          iVar2 = *piVar8;
          fVar17 = (fVar15 * *(float *)(iVar4 + uVar12)) /
                   *(float *)((int)(piVar8 + -1) + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar2 * 4));
          piVar1 = piVar8 + 1;
          iVar4 = *piVar1 * 4;
          fVar17 = (fVar15 * *(float *)(iVar2 * 4 + uVar12)) /
                   *(float *)((int)piVar8 + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
          fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar4));
          piVar7 = piVar8 + 3;
          piVar8 = piVar8 + 8;
          fVar17 = (fVar15 * *(float *)(iVar4 + uVar12)) /
                   *(float *)((int)piVar1 + (uVar11 - (int)piVar10)) + fVar17;
          param_1[0x42] = (uint)fVar17;
        } while (piVar7 < piVar6);
      }
      do {
        iVar2 = *piVar9;
        fVar15 = cosf(fVar18 - *(float *)(uVar3 + iVar2 * 4));
        piVar6 = piVar9 + 1;
        fVar17 = fVar17 + (fVar15 * *(float *)(iVar2 * 4 + uVar12)) /
                          *(float *)((int)piVar9 + (uVar11 - (int)piVar10));
        param_1[0x42] = (uint)fVar17;
        piVar9 = piVar6;
      } while (piVar5 != piVar6);
    }
    param_1[0x42] = (uint)((float)param_1[0x40] * fVar17);
    FUN_001003e8(param_1);
    fVar15 = (float)FUN_000ffe8c(param_1);
    fVar16 = (float)param_1[0x41];
    param_1[0x41] = (uint)(fVar15 + fVar16);
    fVar17 = fVar19;
    fVar18 = fVar20;
    fVar19 = fVar15 + fVar16;
  } while( true );
}

