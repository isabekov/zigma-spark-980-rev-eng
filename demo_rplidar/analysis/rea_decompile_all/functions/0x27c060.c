// rea decompile_all
// name: FUN_0027c060
// address: 0x27c060
// body: available
// range: 0x27c060-0x27c3a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c060(ushort *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  
  iVar8 = param_7[1];
  iVar9 = *param_7;
  if (iVar8 != 0) {
    do {
      if (iVar9 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar9 < 0x14) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          puVar5 = param_1;
          iVar6 = param_5 + 0x6c;
          do {
            iVar3 = iVar3 + 0x10;
            HintPreloadData(iVar6);
            HintPreloadData(iVar6 + 0x20);
            uVar23 = VectorUnsignedToFloat((uint)puVar5[0xd],(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = VectorUnsignedToFloat((uint)puVar5[0xc],(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorUnsignedToFloat((uint)puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorUnsignedToFloat((uint)puVar5[3],(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorUnsignedToFloat((uint)puVar5[2],(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorUnsignedToFloat((uint)puVar5[5],(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = VectorUnsignedToFloat((uint)puVar5[4],(byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorUnsignedToFloat((uint)puVar5[7],(byte)(in_fpscr >> 0x16) & 3);
            uVar18 = VectorUnsignedToFloat((uint)puVar5[6],(byte)(in_fpscr >> 0x16) & 3);
            uVar19 = VectorUnsignedToFloat((uint)puVar5[9],(byte)(in_fpscr >> 0x16) & 3);
            uVar20 = VectorUnsignedToFloat((uint)puVar5[8],(byte)(in_fpscr >> 0x16) & 3);
            uVar21 = VectorUnsignedToFloat((uint)puVar5[0xb],(byte)(in_fpscr >> 0x16) & 3);
            uVar22 = VectorUnsignedToFloat((uint)puVar5[10],(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = puVar5[0xf];
            uVar24 = VectorUnsignedToFloat((uint)puVar5[0xe],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x3c) = uVar10;
            *(undefined4 *)(iVar6 + -0x68) = uVar11;
            *(undefined4 *)(iVar6 + -0x6c) = uVar12;
            uVar10 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar6 + -0x60) = uVar13;
            *(undefined4 *)(iVar6 + -100) = uVar14;
            *(undefined4 *)(iVar6 + -0x58) = uVar15;
            *(undefined4 *)(iVar6 + -0x5c) = uVar16;
            *(undefined4 *)(iVar6 + -0x50) = uVar17;
            *(undefined4 *)(iVar6 + -0x54) = uVar18;
            *(undefined4 *)(iVar6 + -0x48) = uVar19;
            *(undefined4 *)(iVar6 + -0x4c) = uVar20;
            *(undefined4 *)(iVar6 + -0x40) = uVar21;
            *(undefined4 *)(iVar6 + -0x44) = uVar22;
            *(undefined4 *)(iVar6 + -0x38) = uVar23;
            *(undefined4 *)(iVar6 + -0x34) = uVar24;
            *(undefined4 *)(iVar6 + -0x30) = uVar10;
            puVar5 = puVar5 + 0x10;
            iVar6 = iVar6 + 0x40;
          } while (iVar3 != (iVar9 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar5 = param_1 + iVar3;
        puVar4 = (undefined4 *)(param_5 + iVar3 * 4);
        do {
          iVar3 = iVar3 + 4;
          uVar10 = VectorUnsignedToFloat((uint)puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar11 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          uVar2 = puVar5[2];
          uVar12 = VectorUnsignedToFloat((uint)puVar5[3],(byte)(in_fpscr >> 0x16) & 3);
          puVar4[1] = uVar10;
          *puVar4 = uVar11;
          puVar4[3] = uVar12;
          uVar10 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
          puVar4[2] = uVar10;
          puVar5 = puVar5 + 4;
          puVar4 = puVar4 + 4;
        } while (iVar3 < iVar9 + -3);
        iVar3 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar9) {
        iVar6 = iVar3 + 1;
        if (-0x7ffffff2 < iVar9 && iVar6 < iVar9 + -0xf) {
          puVar5 = param_1 + iVar3 + 0x14;
          iVar7 = param_5 + (iVar3 + 0x14) * 4;
          do {
            iVar6 = iVar3;
            HintPreloadData(puVar5);
            HintPreloadData(iVar7);
            HintPreloadData(iVar7 + 0x20);
            uVar10 = VectorUnsignedToFloat((uint)puVar5[-0x14],(byte)(in_fpscr >> 0x16) & 3);
            uVar11 = VectorUnsignedToFloat((uint)puVar5[-0x13],(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = VectorUnsignedToFloat((uint)puVar5[-0x12],(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = VectorUnsignedToFloat((uint)puVar5[-0x11],(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorUnsignedToFloat((uint)puVar5[-0x10],(byte)(in_fpscr >> 0x16) & 3);
            uVar15 = VectorUnsignedToFloat((uint)puVar5[-0xf],(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = VectorUnsignedToFloat((uint)puVar5[-0xe],(byte)(in_fpscr >> 0x16) & 3);
            uVar17 = VectorUnsignedToFloat((uint)puVar5[-0xd],(byte)(in_fpscr >> 0x16) & 3);
            uVar18 = VectorUnsignedToFloat((uint)puVar5[-0xc],(byte)(in_fpscr >> 0x16) & 3);
            uVar19 = VectorUnsignedToFloat((uint)puVar5[-0xb],(byte)(in_fpscr >> 0x16) & 3);
            uVar20 = VectorUnsignedToFloat((uint)puVar5[-10],(byte)(in_fpscr >> 0x16) & 3);
            uVar21 = VectorUnsignedToFloat((uint)puVar5[-9],(byte)(in_fpscr >> 0x16) & 3);
            uVar22 = VectorUnsignedToFloat((uint)puVar5[-8],(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = puVar5[-6];
            uVar23 = VectorUnsignedToFloat((uint)puVar5[-7],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x50) = uVar10;
            *(undefined4 *)(iVar7 + -0x4c) = uVar11;
            *(undefined4 *)(iVar7 + -0x48) = uVar12;
            uVar10 = VectorUnsignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x44) = uVar13;
            iVar3 = iVar6 + 0x10;
            *(undefined4 *)(iVar7 + -0x40) = uVar14;
            *(undefined4 *)(iVar7 + -0x3c) = uVar15;
            *(undefined4 *)(iVar7 + -0x38) = uVar16;
            *(undefined4 *)(iVar7 + -0x34) = uVar17;
            *(undefined4 *)(iVar7 + -0x30) = uVar18;
            *(undefined4 *)(iVar7 + -0x2c) = uVar19;
            *(undefined4 *)(iVar7 + -0x28) = uVar20;
            *(undefined4 *)(iVar7 + -0x24) = uVar21;
            *(undefined4 *)(iVar7 + -0x20) = uVar22;
            *(undefined4 *)(iVar7 + -0x1c) = uVar23;
            *(undefined4 *)(iVar7 + -0x18) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)puVar5[-5],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar7 + -0x14) = uVar10;
            puVar5 = puVar5 + 0x10;
            iVar7 = iVar7 + 0x40;
          } while (iVar6 + 0x11 < iVar9 + -0xf);
          iVar6 = iVar6 + 0x11;
        }
        puVar4 = (undefined4 *)(param_5 + iVar3 * 4);
        puVar5 = param_1 + iVar3;
        do {
          uVar10 = VectorUnsignedToFloat((uint)*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar10;
          puVar4 = puVar4 + 1;
          bVar1 = iVar6 < iVar9;
          puVar5 = puVar5 + 1;
          iVar6 = iVar6 + 1;
        } while (bVar1);
      }
      iVar8 = iVar8 + -1;
      param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar8 != 0);
  }
  return;
}

