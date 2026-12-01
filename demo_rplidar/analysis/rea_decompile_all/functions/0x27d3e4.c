// rea decompile_all
// name: FUN_0027d3e4
// address: 0x27d3e4
// body: available
// range: 0x27d3e4-0x27d5c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d3e4(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,uint param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  iVar8 = param_7[1];
  iVar9 = *param_7;
  if (iVar8 != 0) {
    do {
      if (iVar9 + -3 < 1) {
        iVar4 = 0;
      }
      else {
        if (iVar9 < 0xc) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          puVar6 = param_1;
          puVar5 = param_5;
          do {
            iVar4 = iVar4 + 8;
            uVar10 = VectorSignedToFloat(puVar6[1],(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = puVar6[6];
            uVar13 = VectorSignedToFloat(puVar6[5],(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorSignedToFloat(puVar6[4],(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorSignedToFloat(*puVar6,(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorSignedToFloat(puVar6[7],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar5 + 0x1b);
            HintPreloadData(puVar5 + 0x1f);
            uVar12 = VectorSignedToFloat(puVar6[3],(byte)(in_fpscr >> 0x16) & 3);
            uVar17 = puVar6[2];
            puVar5[1] = uVar10;
            *puVar5 = uVar11;
            puVar5[3] = uVar12;
            uVar10 = VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
            puVar5[5] = uVar13;
            puVar5[4] = uVar14;
            puVar5[2] = uVar10;
            puVar5[7] = uVar15;
            puVar5[6] = uVar11;
            puVar6 = puVar6 + 8;
            puVar5 = puVar5 + 8;
          } while (iVar4 != (iVar9 - 0xcU & 0xfffffff8) + 8);
        }
        puVar6 = param_1 + iVar4;
        puVar5 = param_5 + iVar4;
        do {
          uVar16 = *puVar6;
          iVar4 = iVar4 + 4;
          puVar1 = puVar6 + 3;
          puVar2 = puVar6 + 2;
          uVar10 = VectorSignedToFloat(puVar6[1],(byte)(in_fpscr >> 0x16) & 3);
          puVar6 = puVar6 + 4;
          uVar11 = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          puVar5[1] = uVar10;
          *puVar5 = uVar11;
          puVar5[3] = uVar12;
          puVar5[2] = uVar13;
          puVar5 = puVar5 + 4;
        } while (iVar4 < iVar9 + -3);
        iVar4 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar4 < iVar9) {
        iVar7 = iVar4 + 1;
        if (-0x7ffffffa < iVar9 && iVar7 < iVar9 + -7) {
          puVar6 = param_1 + iVar4;
          puVar5 = param_5 + iVar4;
          do {
            iVar7 = iVar4;
            uVar10 = VectorSignedToFloat(*puVar6,(byte)(in_fpscr >> 0x16) & 3);
            iVar4 = iVar7 + 8;
            uVar16 = puVar6[7];
            uVar13 = VectorSignedToFloat(puVar6[4],(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorSignedToFloat(puVar6[5],(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorSignedToFloat(puVar6[1],(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorSignedToFloat(puVar6[6],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar5 + 0x13);
            HintPreloadData(puVar5 + 0x17);
            uVar12 = VectorSignedToFloat(puVar6[2],(byte)(in_fpscr >> 0x16) & 3);
            uVar17 = puVar6[3];
            *puVar5 = uVar10;
            puVar5[1] = uVar11;
            puVar5[2] = uVar12;
            uVar10 = VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
            puVar5[4] = uVar13;
            puVar5[5] = uVar14;
            puVar5[3] = uVar10;
            puVar5[6] = uVar15;
            puVar5[7] = uVar11;
            puVar6 = puVar6 + 8;
            puVar5 = puVar5 + 8;
          } while (iVar7 + 9 < iVar9 + -7);
          iVar7 = iVar7 + 9;
        }
        puVar6 = param_1 + iVar4;
        puVar5 = param_5 + iVar4;
        do {
          uVar16 = *puVar6;
          puVar6 = puVar6 + 1;
          uVar10 = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
          *puVar5 = uVar10;
          puVar5 = puVar5 + 1;
          bVar3 = iVar7 < iVar9;
          iVar7 = iVar7 + 1;
        } while (bVar3);
      }
      iVar8 = iVar8 + -1;
      param_1 = (undefined4 *)((int)param_1 + (param_2 & 0xfffffffc));
      param_5 = (undefined8 *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar8 != 0);
  }
  return;
}

