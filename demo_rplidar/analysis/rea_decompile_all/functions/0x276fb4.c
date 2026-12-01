// rea decompile_all
// name: FUN_00276fb4
// address: 0x276fb4
// body: available
// range: 0x276fb4-0x277367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00276fb4(ushort *param_1,uint param_2,undefined4 param_3,undefined4 param_4,double *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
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
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  iVar5 = param_7[1];
  dVar17 = *param_8;
  dVar16 = param_8[1];
  iVar9 = *param_7;
  if (iVar5 != 0) {
    iVar8 = iVar9 + -3;
    do {
      if (iVar8 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar9 < 0x14) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          puVar4 = param_1;
          pdVar7 = param_5;
          do {
            iVar3 = iVar3 + 0x10;
            HintPreloadData(pdVar7 + 0x17);
            HintPreloadData(pdVar7 + 0x1b);
            HintPreloadData(pdVar7 + 0x1f);
            dVar20 = (double)VectorSignedToFloat((uint)puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(pdVar7 + 0x23);
            dVar19 = (double)VectorSignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat((uint)puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat((uint)puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat((uint)puVar4[5],(byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat((uint)puVar4[4],(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat((uint)puVar4[7],(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat((uint)puVar4[6],(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat((uint)puVar4[9],(byte)(in_fpscr >> 0x16) & 3);
            dVar21 = (double)VectorSignedToFloat((uint)puVar4[8],(byte)(in_fpscr >> 0x16) & 3);
            dVar22 = (double)VectorSignedToFloat((uint)puVar4[0xb],(byte)(in_fpscr >> 0x16) & 3);
            dVar23 = (double)VectorSignedToFloat((uint)puVar4[10],(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = puVar4[0xc];
            dVar24 = (double)VectorSignedToFloat((uint)puVar4[0xd],(byte)(in_fpscr >> 0x16) & 3);
            pdVar7[1] = dVar16 + dVar20 * dVar17;
            *pdVar7 = dVar16 + dVar19 * dVar17;
            dVar19 = (double)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            pdVar7[3] = dVar16 + dVar18 * dVar17;
            pdVar7[2] = dVar16 + dVar10 * dVar17;
            pdVar7[5] = dVar16 + dVar11 * dVar17;
            pdVar7[4] = dVar16 + dVar12 * dVar17;
            pdVar7[7] = dVar16 + dVar13 * dVar17;
            pdVar7[6] = dVar16 + dVar14 * dVar17;
            pdVar7[9] = dVar16 + dVar15 * dVar17;
            pdVar7[8] = dVar16 + dVar21 * dVar17;
            pdVar7[0xb] = dVar16 + dVar22 * dVar17;
            uVar2 = puVar4[0xe];
            dVar10 = (double)VectorSignedToFloat((uint)puVar4[0xf],(byte)(in_fpscr >> 0x16) & 3);
            pdVar7[10] = dVar16 + dVar23 * dVar17;
            pdVar7[0xd] = dVar16 + dVar24 * dVar17;
            pdVar7[0xf] = dVar16 + dVar10 * dVar17;
            pdVar7[0xc] = dVar16 + dVar19 * dVar17;
            dVar10 = (double)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            pdVar7[0xe] = dVar16 + dVar10 * dVar17;
            puVar4 = puVar4 + 0x10;
            pdVar7 = pdVar7 + 0x10;
          } while (iVar3 != (iVar9 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar4 = param_1 + iVar3;
        pdVar7 = param_5 + iVar3;
        do {
          iVar3 = iVar3 + 4;
          dVar10 = (double)VectorSignedToFloat((uint)puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat((uint)puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat((uint)puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
          pdVar7[1] = dVar16 + dVar10 * dVar17;
          *pdVar7 = dVar16 + dVar11 * dVar17;
          pdVar7[3] = dVar16 + dVar12 * dVar17;
          pdVar7[2] = dVar16 + dVar13 * dVar17;
          puVar4 = puVar4 + 4;
          pdVar7 = pdVar7 + 4;
        } while (iVar3 < iVar8);
        iVar3 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar9) {
        iVar6 = iVar3 + 1;
        if (-0x7ffffffe < iVar9 && iVar6 < iVar8) {
          puVar4 = param_1 + iVar3;
          pdVar7 = param_5 + iVar3 + 0x10;
          do {
            iVar6 = iVar3;
            HintPreloadData(pdVar7);
            iVar3 = iVar6 + 4;
            dVar10 = (double)VectorSignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat((uint)puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat((uint)puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat((uint)puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
            pdVar7[-0x10] = dVar16 + dVar10 * dVar17;
            pdVar7[-0xf] = dVar16 + dVar11 * dVar17;
            pdVar7[-0xe] = dVar16 + dVar12 * dVar17;
            pdVar7[-0xd] = dVar16 + dVar13 * dVar17;
            puVar4 = puVar4 + 4;
            pdVar7 = pdVar7 + 4;
          } while (iVar6 + 5 < iVar8);
          iVar6 = iVar6 + 5;
        }
        pdVar7 = param_5 + iVar3;
        puVar4 = param_1 + iVar3;
        do {
          dVar10 = (double)VectorSignedToFloat((uint)*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar7 = dVar16 + dVar10 * dVar17;
          pdVar7 = pdVar7 + 1;
          bVar1 = iVar6 < iVar9;
          puVar4 = puVar4 + 1;
          iVar6 = iVar6 + 1;
        } while (bVar1);
      }
      iVar5 = iVar5 + -1;
      param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar5 != 0);
  }
  return;
}

