// rea decompile_all
// name: FUN_002b27e8
// address: 0x2b27e8
// body: available
// range: 0x2b27e8-0x2b29cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b27e8(int param_1,uint param_2,int param_3,uint param_4,double *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  iVar6 = param_7[1];
  dVar10 = *param_8;
  iVar8 = *param_7;
  if (iVar6 != 0) {
    dVar12 = 0.0;
    do {
      if (iVar8 + -3 < 1) {
        iVar2 = 0;
      }
      else {
        iVar4 = param_1 + 0x58;
        iVar2 = param_3 + 0x58;
        iVar7 = 0;
        pdVar1 = param_5;
        do {
          dVar11 = *(double *)(iVar2 + -0x58);
          if (dVar11 == 0.0) {
            HintPreloadData(iVar2);
            dVar15 = *(double *)(iVar2 + -0x50);
            dVar14 = *(double *)(iVar2 + -0x48);
            dVar13 = *(double *)(iVar2 + -0x40);
            dVar11 = dVar12;
LAB_002b285c:
            if (dVar15 == 0.0) {
              dVar15 = dVar12;
            }
            else {
              dVar15 = (dVar10 * *(double *)(iVar4 + -0x50)) / dVar15;
            }
            if (dVar14 == 0.0) {
              dVar14 = dVar12;
            }
            else {
              dVar14 = (dVar10 * *(double *)(iVar4 + -0x48)) / dVar14;
            }
            if (dVar13 == 0.0) {
              dVar13 = dVar12;
            }
            else {
              dVar13 = (dVar10 * *(double *)(iVar4 + -0x40)) / dVar13;
            }
            *pdVar1 = dVar11;
            pdVar1[1] = dVar15;
            pdVar1[2] = dVar14;
            pdVar1[3] = dVar13;
          }
          else {
            dVar15 = *(double *)(iVar2 + -0x50);
            dVar14 = *(double *)(iVar2 + -0x48);
            if (dVar15 == 0.0) {
              dVar13 = *(double *)(iVar2 + -0x40);
LAB_002b296c:
              dVar11 = (dVar10 * *(double *)(iVar4 + -0x58)) / dVar11;
              goto LAB_002b285c;
            }
            dVar13 = *(double *)(iVar2 + -0x40);
            if ((dVar14 == 0.0) || (dVar13 == 0.0)) goto LAB_002b296c;
            dVar17 = *(double *)(iVar4 + -0x48);
            dVar18 = *(double *)(iVar4 + -0x40);
            dVar19 = *(double *)(iVar4 + -0x58);
            HintPreloadData(iVar4);
            dVar9 = dVar10 / (dVar11 * dVar15 * dVar14 * dVar13);
            dVar16 = dVar14 * dVar13 * dVar9;
            dVar9 = dVar11 * dVar15 * dVar9;
            pdVar1[1] = dVar16 * *(double *)(iVar4 + -0x50) * dVar11;
            pdVar1[2] = dVar9 * dVar17 * dVar13;
            pdVar1[3] = dVar9 * dVar18 * dVar14;
            *pdVar1 = dVar16 * dVar19 * dVar15;
          }
          iVar7 = iVar7 + 4;
          iVar4 = iVar4 + 0x20;
          pdVar1 = pdVar1 + 4;
          iVar2 = iVar2 + 0x20;
        } while (iVar7 < iVar8 + -3);
        iVar2 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar8) {
        pdVar1 = (double *)(param_3 + iVar2 * 8);
        pdVar5 = param_5 + iVar2;
        pdVar3 = (double *)(iVar2 * 8 + param_1);
        do {
          dVar13 = *pdVar1;
          pdVar1 = pdVar1 + 1;
          dVar11 = dVar12;
          if (dVar13 != 0.0) {
            dVar11 = (dVar10 * *pdVar3) / dVar13;
          }
          *pdVar5 = dVar11;
          pdVar5 = pdVar5 + 1;
          pdVar3 = pdVar3 + 1;
        } while ((double *)(param_3 + iVar8 * 8) != pdVar1);
      }
      iVar6 = iVar6 + -1;
      param_1 = param_1 + (param_2 & 0xfffffff8);
      param_3 = param_3 + (param_4 & 0xfffffff8);
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar6 != 0);
  }
  return;
}

