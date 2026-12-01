// rea decompile_all
// name: FUN_0027771c
// address: 0x27771c
// body: available
// range: 0x27771c-0x277a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027771c(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 double *param_5,uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  double *pdVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  iVar6 = param_7[1];
  dVar17 = *param_8;
  dVar16 = param_8[1];
  iVar7 = *param_7;
  if (iVar6 != 0) {
    do {
      if (iVar7 + -3 < 1) {
        iVar2 = 0;
      }
      else {
        if (iVar7 < 0xc) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          puVar4 = param_1;
          pdVar3 = param_5;
          do {
            iVar2 = iVar2 + 8;
            dVar19 = (double)VectorSignedToFloat(puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat(puVar4[5],(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(puVar4[4],(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar8 = (double)VectorSignedToFloat(puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(puVar4[7],(byte)(in_fpscr >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(puVar4[6],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(pdVar3 + 0x17);
            HintPreloadData(pdVar3 + 0x1b);
            pdVar3[1] = dVar16 + dVar19 * dVar17;
            *pdVar3 = dVar16 + dVar18 * dVar17;
            pdVar3[3] = dVar16 + dVar8 * dVar17;
            pdVar3[2] = dVar16 + dVar9 * dVar17;
            pdVar3[5] = dVar16 + dVar10 * dVar17;
            pdVar3[4] = dVar16 + dVar11 * dVar17;
            pdVar3[7] = dVar16 + dVar12 * dVar17;
            pdVar3[6] = dVar16 + dVar14 * dVar17;
            puVar4 = puVar4 + 8;
            pdVar3 = pdVar3 + 8;
          } while (iVar2 != (iVar7 - 0xcU & 0xfffffff8) + 8);
        }
        puVar4 = param_1 + iVar2;
        pdVar3 = param_5 + iVar2;
        do {
          iVar2 = iVar2 + 4;
          dVar8 = (double)VectorSignedToFloat(puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar9 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          dVar10 = (double)VectorSignedToFloat(puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
          pdVar3[1] = dVar16 + dVar8 * dVar17;
          *pdVar3 = dVar16 + dVar9 * dVar17;
          pdVar3[3] = dVar16 + dVar10 * dVar17;
          pdVar3[2] = dVar16 + dVar11 * dVar17;
          puVar4 = puVar4 + 4;
          pdVar3 = pdVar3 + 4;
        } while (iVar2 < iVar7 + -3);
        iVar2 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar7) {
        iVar5 = iVar2 + 1;
        if (-0x7ffffffa < iVar7 && iVar5 < iVar7 + -7) {
          puVar4 = param_1 + iVar2;
          pdVar3 = param_5 + iVar2 + 0x10;
          do {
            iVar5 = iVar2;
            iVar2 = iVar5 + 8;
            dVar10 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(puVar4[5],(byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(puVar4[6],(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat(puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = puVar4[7];
            HintPreloadData(pdVar3);
            dVar8 = (double)VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(pdVar3 + 4);
            dVar9 = (double)VectorSignedToFloat(puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = puVar4[4];
            pdVar3[-0x10] = dVar16 + dVar10 * dVar17;
            dVar10 = (double)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
            pdVar3[-0xf] = dVar16 + dVar18 * dVar17;
            pdVar3[-0xe] = dVar16 + dVar8 * dVar17;
            pdVar3[-0xd] = dVar16 + dVar9 * dVar17;
            pdVar3[-0xc] = dVar16 + dVar10 * dVar17;
            pdVar3[-0xb] = dVar16 + dVar11 * dVar17;
            pdVar3[-10] = dVar16 + dVar12 * dVar17;
            pdVar3[-9] = dVar16 + dVar14 * dVar17;
            puVar4 = puVar4 + 8;
            pdVar3 = pdVar3 + 8;
          } while (iVar5 + 9 < iVar7 + -7);
          iVar5 = iVar5 + 9;
        }
        puVar4 = param_1 + iVar2;
        pdVar3 = param_5 + iVar2;
        do {
          uVar13 = *puVar4;
          puVar4 = puVar4 + 1;
          dVar8 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar3 = dVar16 + dVar8 * dVar17;
          pdVar3 = pdVar3 + 1;
          bVar1 = iVar5 < iVar7;
          iVar5 = iVar5 + 1;
        } while (bVar1);
      }
      iVar6 = iVar6 + -1;
      param_1 = (undefined4 *)((int)param_1 + (param_2 & 0xfffffffc));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar6 != 0);
  }
  return;
}

