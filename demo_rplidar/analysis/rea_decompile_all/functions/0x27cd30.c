// rea decompile_all
// name: FUN_0027cd30
// address: 0x27cd30
// body: available
// range: 0x27cd30-0x27d085 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cd30(ushort *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,uint param_6,int *param_7)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined8 *puVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar7 = param_7[1];
  iVar8 = *param_7;
  if (iVar7 != 0) {
    do {
      if (iVar8 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar8 < 0x14) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          puVar5 = param_1;
          puVar4 = param_5;
          do {
            iVar3 = iVar3 + 0x10;
            HintPreloadData(puVar4 + 0x1b);
            HintPreloadData(puVar4 + 0x1f);
            HintPreloadData(puVar4 + 0x23);
            uVar18 = VectorUnsignedToFloat((uint)puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar4 + 0x27);
            uVar17 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = VectorUnsignedToFloat((uint)puVar5[3],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorUnsignedToFloat((uint)puVar5[2],(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = VectorUnsignedToFloat((uint)puVar5[5],(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorUnsignedToFloat((uint)puVar5[4],(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = VectorUnsignedToFloat((uint)puVar5[7],(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorUnsignedToFloat((uint)puVar5[6],(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorUnsignedToFloat((uint)puVar5[9],(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorUnsignedToFloat((uint)puVar5[8],(byte)(in_fpscr >> 0x16) & 3);
            uVar19 = VectorUnsignedToFloat((uint)puVar5[0xb],(byte)(in_fpscr >> 0x16) & 3);
            uVar20 = VectorUnsignedToFloat((uint)puVar5[10],(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = puVar5[0xc];
            uVar21 = VectorUnsignedToFloat((uint)puVar5[0xd],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[8] = uVar15;
            puVar4[1] = uVar18;
            *puVar4 = uVar17;
            uVar15 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            puVar4[3] = uVar16;
            puVar4[2] = uVar9;
            puVar4[5] = uVar10;
            puVar4[0xc] = uVar15;
            puVar4[4] = uVar11;
            puVar4[7] = uVar12;
            puVar4[6] = uVar13;
            puVar4[9] = uVar14;
            puVar4[0xb] = uVar19;
            puVar4[10] = uVar20;
            puVar4[0xd] = uVar21;
            uVar2 = puVar5[0xe];
            uVar9 = VectorUnsignedToFloat((uint)puVar5[0xf],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[0xf] = uVar9;
            uVar9 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            puVar4[0xe] = uVar9;
            puVar5 = puVar5 + 0x10;
            puVar4 = puVar4 + 0x10;
          } while (iVar3 != (iVar8 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar5 = param_1 + iVar3;
        puVar4 = param_5 + iVar3;
        do {
          iVar3 = iVar3 + 4;
          uVar9 = VectorUnsignedToFloat((uint)puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar10 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          uVar2 = puVar5[2];
          uVar11 = VectorUnsignedToFloat((uint)puVar5[3],(byte)(in_fpscr >> 0x16) & 3);
          puVar4[1] = uVar9;
          *puVar4 = uVar10;
          puVar4[3] = uVar11;
          uVar9 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
          puVar4[2] = uVar9;
          puVar5 = puVar5 + 4;
          puVar4 = puVar4 + 4;
        } while (iVar3 < iVar8 + -3);
        iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar8) {
        iVar6 = iVar3 + 1;
        if (-0x7ffffff2 < iVar8 && iVar6 < iVar8 + -0xf) {
          puVar5 = param_1 + iVar3;
          puVar4 = param_5 + iVar3;
          do {
            iVar6 = iVar3;
            HintPreloadData(puVar4 + 0x13);
            HintPreloadData(puVar4 + 0x17);
            HintPreloadData(puVar4 + 0x1b);
            uVar18 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar4 + 0x1f);
            uVar17 = VectorUnsignedToFloat((uint)puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = VectorUnsignedToFloat((uint)puVar5[2],(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = VectorUnsignedToFloat((uint)puVar5[3],(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = VectorUnsignedToFloat((uint)puVar5[4],(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorUnsignedToFloat((uint)puVar5[5],(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = VectorUnsignedToFloat((uint)puVar5[6],(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorUnsignedToFloat((uint)puVar5[7],(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorUnsignedToFloat((uint)puVar5[8],(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorUnsignedToFloat((uint)puVar5[9],(byte)(in_fpscr >> 0x16) & 3);
            uVar19 = VectorUnsignedToFloat((uint)puVar5[10],(byte)(in_fpscr >> 0x16) & 3);
            uVar20 = VectorUnsignedToFloat((uint)puVar5[0xb],(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = puVar5[0xd];
            uVar21 = VectorUnsignedToFloat((uint)puVar5[0xc],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[9] = uVar15;
            *puVar4 = uVar18;
            puVar4[1] = uVar17;
            uVar15 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            puVar4[2] = uVar16;
            iVar3 = iVar6 + 0x10;
            puVar4[3] = uVar9;
            puVar4[4] = uVar10;
            puVar4[0xd] = uVar15;
            puVar4[5] = uVar11;
            puVar4[6] = uVar12;
            puVar4[7] = uVar13;
            puVar4[8] = uVar14;
            puVar4[10] = uVar19;
            puVar4[0xb] = uVar20;
            puVar4[0xc] = uVar21;
            uVar2 = puVar5[0xf];
            uVar9 = VectorUnsignedToFloat((uint)puVar5[0xe],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[0xe] = uVar9;
            uVar9 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            puVar4[0xf] = uVar9;
            puVar5 = puVar5 + 0x10;
            puVar4 = puVar4 + 0x10;
          } while (iVar6 + 0x11 < iVar8 + -0xf);
          iVar6 = iVar6 + 0x11;
        }
        puVar4 = param_5 + iVar3;
        puVar5 = param_1 + iVar3;
        do {
          uVar9 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar9;
          puVar4 = puVar4 + 1;
          bVar1 = iVar6 < iVar8;
          puVar5 = puVar5 + 1;
          iVar6 = iVar6 + 1;
        } while (bVar1);
      }
      iVar7 = iVar7 + -1;
      param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
      param_5 = (undefined8 *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar7 != 0);
  }
  return;
}

