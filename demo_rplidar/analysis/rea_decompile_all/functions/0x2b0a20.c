// rea decompile_all
// name: FUN_002b0a20
// address: 0x2b0a20
// body: available
// range: 0x2b0a20-0x2b10d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b0a20(int param_1,uint param_2,int *param_3,uint param_4,int *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  undefined4 uVar16;
  double dVar17;
  int local_48;
  
  dVar10 = *param_8;
  uVar1 = in_fpscr & 0xfffffff;
  iVar8 = *param_7;
  local_48 = param_7[1];
  if (dVar10 == 1.0) {
    if (local_48 != 0) {
      do {
        if (iVar8 + -3 < 1) {
          iVar3 = 0;
        }
        else {
          if (iVar8 < 0xc) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            piVar4 = param_5;
            iVar12 = param_1 + 0x6c;
            piVar5 = param_3;
            do {
              iVar3 = iVar3 + 8;
              iVar15 = *(int *)(iVar12 + -0x6c);
              iVar11 = *piVar5;
              HintPreloadData(iVar12);
              piVar4[1] = piVar5[1] * *(int *)(iVar12 + -0x68);
              *piVar4 = iVar11 * iVar15;
              iVar15 = *(int *)(iVar12 + -100);
              iVar11 = piVar5[2];
              piVar4[3] = piVar5[3] * *(int *)(iVar12 + -0x60);
              piVar4[2] = iVar11 * iVar15;
              iVar15 = *(int *)(iVar12 + -0x5c);
              iVar11 = piVar5[4];
              piVar4[5] = piVar5[5] * *(int *)(iVar12 + -0x58);
              piVar4[4] = iVar11 * iVar15;
              iVar15 = *(int *)(iVar12 + -0x54);
              iVar11 = piVar5[6];
              piVar4[7] = piVar5[7] * *(int *)(iVar12 + -0x50);
              piVar4[6] = iVar11 * iVar15;
              piVar4 = piVar4 + 8;
              iVar12 = iVar12 + 0x20;
              piVar5 = piVar5 + 8;
            } while (iVar3 != (iVar8 - 0xcU & 0xfffffff8) + 8);
          }
          piVar4 = param_5 + iVar3;
          piVar5 = param_3 + iVar3;
          piVar7 = (int *)(param_1 + iVar3 * 4);
          do {
            iVar3 = iVar3 + 4;
            iVar12 = *piVar5;
            iVar11 = *piVar7;
            piVar4[1] = piVar7[1] * piVar5[1];
            *piVar4 = iVar11 * iVar12;
            iVar12 = piVar7[2];
            iVar11 = piVar5[2];
            piVar4[3] = piVar5[3] * piVar7[3];
            piVar4[2] = iVar11 * iVar12;
            piVar4 = piVar4 + 4;
            piVar5 = piVar5 + 4;
            piVar7 = piVar7 + 4;
          } while (iVar3 < iVar8 + -3);
          iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
        }
        if (iVar3 < iVar8) {
          iVar12 = iVar3 + 1;
          if (-0x7ffffffa < iVar8 && iVar12 < iVar8 + -7) {
            piVar4 = param_5 + iVar3;
            iVar11 = param_1 + (iVar3 + 0x13) * 4;
            piVar5 = param_3 + iVar3 + 0x13;
            do {
              iVar12 = iVar3;
              HintPreloadData(iVar11);
              HintPreloadData(piVar5);
              iVar3 = iVar12 + 8;
              *piVar4 = piVar5[-0x13] * *(int *)(iVar11 + -0x4c);
              piVar4[1] = *(int *)(iVar11 + -0x48) * piVar5[-0x12];
              piVar4[2] = *(int *)(iVar11 + -0x44) * piVar5[-0x11];
              piVar4[3] = *(int *)(iVar11 + -0x40) * piVar5[-0x10];
              piVar4[4] = *(int *)(iVar11 + -0x3c) * piVar5[-0xf];
              piVar4[5] = *(int *)(iVar11 + -0x38) * piVar5[-0xe];
              piVar4[6] = *(int *)(iVar11 + -0x34) * piVar5[-0xd];
              piVar4[7] = *(int *)(iVar11 + -0x30) * piVar5[-0xc];
              piVar4 = piVar4 + 8;
              iVar11 = iVar11 + 0x20;
              piVar5 = piVar5 + 8;
            } while (iVar12 + 9 < iVar8 + -7);
            iVar12 = iVar12 + 9;
          }
          piVar4 = param_5 + iVar3;
          piVar5 = param_3 + iVar3;
          piVar7 = (int *)(param_1 + iVar3 * 4);
          do {
            *piVar4 = *piVar7 * *piVar5;
            bVar2 = iVar12 < iVar8;
            piVar4 = piVar4 + 1;
            iVar12 = iVar12 + 1;
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
          } while (bVar2);
        }
        param_1 = param_1 + (param_2 & 0xfffffffc);
        param_3 = (int *)((int)param_3 + (param_4 & 0xfffffffc));
        param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
        local_48 = local_48 + -1;
      } while (local_48 != 0);
      return;
    }
  }
  else if (local_48 != 0) {
    do {
      if (iVar8 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar8 < 0xc) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          piVar4 = param_5;
          iVar12 = param_1 + 0x4c;
          piVar5 = param_3 + 0x13;
          do {
            iVar3 = iVar3 + 8;
            HintPreloadData(iVar12);
            HintPreloadData(piVar5);
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x4c),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x48),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-0x13],(byte)(uVar1 >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(piVar5[-0x12],(byte)(uVar1 >> 0x16) & 3);
            iVar11 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            *piVar4 = iVar11;
            iVar11 = VectorFloatToSigned(dVar14 * dVar10 * dVar17,(byte)(uVar1 >> 0x16) & 3);
            piVar4[1] = iVar11;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x44),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-0x11],(byte)(uVar1 >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x40),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(piVar5[-0x10],(byte)(uVar1 >> 0x16) & 3);
            iVar11 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[2] = iVar11;
            iVar11 = VectorFloatToSigned(dVar17 * dVar10 * dVar14,(byte)(uVar1 >> 0x16) & 3);
            piVar4[3] = iVar11;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x3c),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-0xf],(byte)(uVar1 >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x38),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(piVar5[-0xe],(byte)(uVar1 >> 0x16) & 3);
            iVar11 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[4] = iVar11;
            iVar11 = VectorFloatToSigned(dVar17 * dVar10 * dVar14,(byte)(uVar1 >> 0x16) & 3);
            piVar4[5] = iVar11;
            dVar9 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x34),
                                                (byte)(uVar1 >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + -0x30),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat(piVar5[-0xd],(byte)(uVar1 >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(piVar5[-0xc],(byte)(uVar1 >> 0x16) & 3);
            iVar11 = VectorFloatToSigned(dVar9 * dVar10 * dVar13,(byte)(uVar1 >> 0x16) & 3);
            piVar4[6] = iVar11;
            iVar11 = VectorFloatToSigned(dVar17 * dVar10 * dVar14,(byte)(uVar1 >> 0x16) & 3);
            piVar4[7] = iVar11;
            piVar4 = piVar4 + 8;
            iVar12 = iVar12 + 0x20;
            piVar5 = piVar5 + 8;
          } while (iVar3 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        puVar6 = (undefined4 *)(param_1 + iVar3 * 4);
        piVar4 = param_3 + iVar3;
        piVar5 = param_5 + iVar3;
        do {
          iVar3 = iVar3 + 4;
          dVar13 = (double)VectorSignedToFloat(*puVar6,(byte)(uVar1 >> 0x16) & 3);
          dVar9 = (double)VectorSignedToFloat(*piVar4,(byte)(uVar1 >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(puVar6[1],(byte)(uVar1 >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat(piVar4[1],(byte)(uVar1 >> 0x16) & 3);
          iVar12 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
          *piVar5 = iVar12;
          iVar12 = VectorFloatToSigned(dVar17 * dVar10 * dVar14,(byte)(uVar1 >> 0x16) & 3);
          piVar5[1] = iVar12;
          dVar9 = (double)VectorSignedToFloat(puVar6[2],(byte)(uVar1 >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(puVar6[3],(byte)(uVar1 >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat(piVar4[2],(byte)(uVar1 >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat(piVar4[3],(byte)(uVar1 >> 0x16) & 3);
          iVar12 = VectorFloatToSigned(dVar9 * dVar10 * dVar13,(byte)(uVar1 >> 0x16) & 3);
          piVar5[2] = iVar12;
          iVar12 = VectorFloatToSigned(dVar17 * dVar10 * dVar14,(byte)(uVar1 >> 0x16) & 3);
          piVar5[3] = iVar12;
          puVar6 = puVar6 + 4;
          piVar4 = piVar4 + 4;
          piVar5 = piVar5 + 4;
        } while (iVar3 < iVar8 + -3);
        iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar8) {
        iVar12 = iVar3 + 1;
        if (-0x7ffffffa < iVar8 && iVar12 < iVar8 + -7) {
          piVar4 = param_5 + iVar3;
          iVar11 = param_1 + (iVar3 + 0xd) * 4;
          piVar5 = param_3 + iVar3 + 0xd;
          do {
            iVar12 = iVar3;
            HintPreloadData(iVar11);
            HintPreloadData(piVar5);
            iVar3 = iVar12 + 8;
            dVar9 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x34),
                                                (byte)(uVar1 >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat(piVar5[-0xd],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar9 * dVar10 * dVar13,(byte)(uVar1 >> 0x16) & 3);
            *piVar4 = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x30),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-0xc],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[1] = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x2c),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-0xb],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[2] = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x28),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-10],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[3] = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x24),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-9],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[4] = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x20),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-8],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[5] = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x1c),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-7],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[6] = iVar15;
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar11 + -0x18),
                                                 (byte)(uVar1 >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(piVar5[-6],(byte)(uVar1 >> 0x16) & 3);
            iVar15 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
            piVar4[7] = iVar15;
            piVar4 = piVar4 + 8;
            iVar11 = iVar11 + 0x20;
            piVar5 = piVar5 + 8;
          } while (iVar12 + 9 < iVar8 + -7);
          iVar12 = iVar12 + 9;
        }
        puVar6 = (undefined4 *)(param_1 + iVar3 * 4);
        piVar5 = param_3 + iVar3;
        piVar4 = param_5 + iVar3;
        do {
          uVar16 = *puVar6;
          puVar6 = puVar6 + 1;
          iVar3 = *piVar5;
          piVar5 = piVar5 + 1;
          dVar13 = (double)VectorSignedToFloat(uVar16,(byte)(uVar1 >> 0x16) & 3);
          dVar9 = (double)VectorSignedToFloat(iVar3,(byte)(uVar1 >> 0x16) & 3);
          iVar3 = VectorFloatToSigned(dVar13 * dVar10 * dVar9,(byte)(uVar1 >> 0x16) & 3);
          *piVar4 = iVar3;
          bVar2 = iVar12 < iVar8;
          piVar4 = piVar4 + 1;
          iVar12 = iVar12 + 1;
        } while (bVar2);
      }
      local_48 = local_48 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = (int *)((int)param_3 + (param_4 & 0xfffffffc));
      param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (local_48 != 0);
  }
  return;
}

