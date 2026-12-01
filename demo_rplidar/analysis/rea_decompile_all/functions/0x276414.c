// rea decompile_all
// name: FUN_00276414
// address: 0x276414
// body: available
// range: 0x276414-0x276747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00276414(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,float *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  iVar7 = param_7[1];
  dVar16 = *param_8;
  dVar15 = param_8[1];
  iVar8 = *param_7;
  if (iVar7 != 0) {
    do {
      if (iVar8 + -3 < 1) {
        iVar2 = 0;
      }
      else {
        if (iVar8 < 0xc) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          pfVar3 = param_5;
          iVar6 = param_1 + 0x6c;
          do {
            iVar2 = iVar2 + 8;
            HintPreloadData(iVar6);
            dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -0x68),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -0x6c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -0x60),
                                                (byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -100),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -0x58),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -0x5c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + -0x50),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar14 = *(undefined4 *)(iVar6 + -0x54);
            pfVar3[1] = (float)(dVar15 + dVar19 * dVar16);
            dVar19 = (double)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
            *pfVar3 = (float)(dVar15 + dVar17 * dVar16);
            pfVar3[3] = (float)(dVar15 + dVar9 * dVar16);
            pfVar3[2] = (float)(dVar15 + dVar10 * dVar16);
            pfVar3[5] = (float)(dVar15 + dVar11 * dVar16);
            pfVar3[4] = (float)(dVar15 + dVar12 * dVar16);
            pfVar3[7] = (float)(dVar15 + dVar13 * dVar16);
            pfVar3[6] = (float)(dVar15 + dVar19 * dVar16);
            pfVar3 = pfVar3 + 8;
            iVar6 = iVar6 + 0x20;
          } while (iVar2 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
        pfVar3 = param_5 + iVar2;
        do {
          iVar2 = iVar2 + 4;
          dVar9 = (double)VectorSignedToFloat(puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar10 = (double)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(puVar5[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(puVar5[2],(byte)(in_fpscr >> 0x16) & 3);
          pfVar3[1] = (float)(dVar15 + dVar9 * dVar16);
          *pfVar3 = (float)(dVar15 + dVar10 * dVar16);
          pfVar3[3] = (float)(dVar15 + dVar11 * dVar16);
          pfVar3[2] = (float)(dVar15 + dVar12 * dVar16);
          puVar5 = puVar5 + 4;
          pfVar3 = pfVar3 + 4;
        } while (iVar2 < iVar8 + -3);
        iVar2 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar8) {
        iVar6 = iVar2 + 1;
        if (-0x7ffffffa < iVar8 && iVar6 < iVar8 + -7) {
          iVar4 = param_1 + (iVar2 + 0x13) * 4;
          pfVar3 = param_5 + iVar2 + 0x13;
          do {
            iVar6 = iVar2;
            iVar2 = iVar6 + 8;
            dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x48),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x4c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar4);
            dVar9 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x44),
                                                (byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x40),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x3c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x30),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x38),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(pfVar3);
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x34),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            pfVar3[-0x13] = (float)(dVar15 + dVar19 * dVar16);
            pfVar3[-0x12] = (float)(dVar15 + dVar18 * dVar16);
            pfVar3[-0x11] = (float)(dVar15 + dVar9 * dVar16);
            pfVar3[-0x10] = (float)(dVar15 + dVar10 * dVar16);
            pfVar3[-0xf] = (float)(dVar15 + dVar11 * dVar16);
            pfVar3[-0xe] = (float)(dVar15 + dVar12 * dVar16);
            pfVar3[-0xd] = (float)(dVar15 + dVar13 * dVar16);
            pfVar3[-0xc] = (float)(dVar15 + dVar17 * dVar16);
            iVar4 = iVar4 + 0x20;
            pfVar3 = pfVar3 + 8;
          } while (iVar6 + 9 < iVar8 + -7);
          iVar6 = iVar6 + 9;
        }
        puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
        pfVar3 = param_5 + iVar2;
        do {
          uVar14 = *puVar5;
          puVar5 = puVar5 + 1;
          dVar9 = (double)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar3 = (float)(dVar15 + dVar9 * dVar16);
          pfVar3 = pfVar3 + 1;
          bVar1 = iVar6 < iVar8;
          iVar6 = iVar6 + 1;
        } while (bVar1);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar7 != 0);
  }
  return;
}

