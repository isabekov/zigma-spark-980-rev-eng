// rea decompile_all
// name: FUN_0027c6fc
// address: 0x27c6fc
// body: available
// range: 0x27c6fc-0x27c8dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c6fc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 ,uint param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  iVar10 = param_7[1];
  iVar11 = *param_7;
  if (iVar10 != 0) {
    do {
      if (iVar11 + -3 < 1) {
        iVar5 = 0;
      }
      else {
        if (iVar11 < 0xc) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          puVar6 = param_5;
          iVar8 = param_1 + 0x7c;
          do {
            iVar5 = iVar5 + 8;
            HintPreloadData(iVar8);
            uVar12 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x78),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar13 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x7c),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x70),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar15 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x74),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar16 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x68),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar17 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x6c),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar18 = VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x60),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar19 = *(undefined4 *)(iVar8 + -100);
            puVar6[1] = uVar12;
            *puVar6 = uVar13;
            puVar6[3] = uVar14;
            uVar12 = VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
            puVar6[2] = uVar15;
            puVar6[5] = uVar16;
            puVar6[4] = uVar17;
            puVar6[7] = uVar18;
            puVar6[6] = uVar12;
            puVar6 = puVar6 + 8;
            iVar8 = iVar8 + 0x20;
          } while (iVar5 != (iVar11 - 0xcU & 0xfffffff8) + 8);
        }
        puVar7 = (undefined4 *)(param_1 + iVar5 * 4);
        puVar6 = param_5 + iVar5;
        do {
          puVar1 = puVar7 + 1;
          iVar5 = iVar5 + 4;
          uVar13 = *puVar7;
          puVar2 = puVar7 + 3;
          puVar3 = puVar7 + 2;
          puVar7 = puVar7 + 4;
          uVar12 = VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          uVar15 = VectorSignedToFloat(*puVar3,(byte)(in_fpscr >> 0x16) & 3);
          puVar6[1] = uVar12;
          *puVar6 = uVar13;
          puVar6[3] = uVar14;
          puVar6[2] = uVar15;
          puVar6 = puVar6 + 4;
        } while (iVar5 < iVar11 + -3);
        iVar5 = (iVar11 - 4U & 0xfffffffc) + 4;
      }
      if (iVar5 < iVar11) {
        iVar8 = iVar5 + 1;
        if (-0x7ffffffa < iVar11 && iVar8 < iVar11 + -7) {
          puVar6 = param_5 + iVar5;
          iVar9 = (iVar5 + 0x17) * 4 + param_1;
          do {
            iVar8 = iVar5;
            HintPreloadData(iVar9);
            iVar5 = iVar8 + 8;
            uVar12 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x5c),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar17 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x48),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar13 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x58),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar18 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x44),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x54),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar15 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x50),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar16 = VectorSignedToFloat(*(undefined4 *)(iVar9 + -0x4c),(byte)(in_fpscr >> 0x16) & 3
                                        );
            uVar19 = *(undefined4 *)(iVar9 + -0x40);
            *puVar6 = uVar12;
            puVar6[1] = uVar13;
            puVar6[2] = uVar14;
            uVar12 = VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
            puVar6[3] = uVar15;
            puVar6[4] = uVar16;
            puVar6[5] = uVar17;
            puVar6[6] = uVar18;
            puVar6[7] = uVar12;
            puVar6 = puVar6 + 8;
            iVar9 = iVar9 + 0x20;
          } while (iVar8 + 9 < iVar11 + -7);
          iVar8 = iVar8 + 9;
        }
        puVar7 = (undefined4 *)(param_1 + iVar5 * 4);
        puVar6 = param_5 + iVar5;
        do {
          uVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar12 = VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
          *puVar6 = uVar12;
          puVar6 = puVar6 + 1;
          bVar4 = iVar8 < iVar11;
          iVar8 = iVar8 + 1;
        } while (bVar4);
      }
      iVar10 = iVar10 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = (undefined4 *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar10 != 0);
  }
  return;
}

