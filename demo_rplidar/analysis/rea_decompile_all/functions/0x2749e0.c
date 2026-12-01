// rea decompile_all
// name: FUN_002749e0
// address: 0x2749e0
// body: available
// range: 0x2749e0-0x274d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002749e0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar6 = param_7[1];
  dVar13 = *param_8;
  dVar12 = param_8[1];
  iVar8 = *param_7;
  if (iVar6 != 0) {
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
          puVar3 = param_5;
          iVar4 = param_1 + 0x5c;
          do {
            iVar2 = iVar2 + 8;
            HintPreloadData(iVar4);
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x5c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x58),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            *puVar3 = uVar9;
            uVar9 = VectorFloatToSigned(dVar12 + dVar11 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[1] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x54),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x50),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[2] = uVar9;
            uVar9 = VectorFloatToSigned(dVar12 + dVar11 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[3] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x4c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x48),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[4] = uVar9;
            uVar9 = VectorFloatToSigned(dVar12 + dVar11 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[5] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x44),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + -0x40),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[6] = uVar9;
            uVar9 = VectorFloatToSigned(dVar12 + dVar11 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[7] = uVar9;
            puVar3 = puVar3 + 8;
            iVar4 = iVar4 + 0x20;
          } while (iVar2 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        puVar3 = (undefined4 *)(param_1 + iVar2 * 4);
        puVar7 = param_5 + iVar2;
        do {
          iVar2 = iVar2 + 4;
          dVar10 = (double)VectorSignedToFloat(*puVar3,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(puVar3[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
          *puVar7 = uVar9;
          uVar9 = VectorFloatToSigned(dVar12 + dVar11 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
          puVar7[1] = uVar9;
          dVar10 = (double)VectorSignedToFloat(puVar3[2],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(puVar3[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
          puVar7[2] = uVar9;
          uVar9 = VectorFloatToSigned(dVar12 + dVar11 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
          puVar7[3] = uVar9;
          puVar3 = puVar3 + 4;
          puVar7 = puVar7 + 4;
        } while (iVar2 < iVar8 + -3);
        iVar2 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar8) {
        iVar4 = iVar2 + 1;
        if (-0x7ffffffa < iVar8 && iVar4 < iVar8 + -7) {
          iVar5 = param_1 + (iVar2 + 0x10) * 4;
          puVar3 = param_5 + iVar2 + 0x10;
          do {
            iVar4 = iVar2;
            HintPreloadData(iVar5);
            HintPreloadData(puVar3);
            iVar2 = iVar4 + 8;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x40),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-0x10] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x3c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-0xf] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x38),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-0xe] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x34),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-0xd] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x30),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-0xc] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x2c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-0xb] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x28),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-10] = uVar9;
            dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + -0x24),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[-9] = uVar9;
            iVar5 = iVar5 + 0x20;
            puVar3 = puVar3 + 8;
          } while (iVar4 + 9 < iVar8 + -7);
          iVar4 = iVar4 + 9;
        }
        puVar7 = (undefined4 *)(param_1 + iVar2 * 4);
        puVar3 = param_5 + iVar2;
        do {
          uVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          dVar10 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = VectorFloatToSigned(dVar12 + dVar10 * dVar13,(byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar9;
          bVar1 = iVar4 < iVar8;
          puVar3 = puVar3 + 1;
          iVar4 = iVar4 + 1;
        } while (bVar1);
      }
      iVar6 = iVar6 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = (undefined4 *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar6 != 0);
  }
  return;
}

