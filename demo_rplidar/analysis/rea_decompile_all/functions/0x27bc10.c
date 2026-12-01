// rea decompile_all
// name: FUN_0027bc10
// address: 0x27bc10
// body: available
// range: 0x27bc10-0x27be33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027bc10(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  byte bVar1;
  byte *pbVar3;
  byte *pbVar2;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 uVar10;
  
  iVar6 = param_7[1];
  iVar9 = *param_7;
  if (iVar6 != 0) {
    do {
      if (iVar9 + -3 < 1) {
        iVar7 = 0;
      }
      else {
        if (iVar9 < 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          pbVar3 = param_1;
          iVar4 = param_5 + 0x7c;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(iVar4);
            bVar1 = *pbVar3;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x78) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x7c) = uVar10;
            bVar1 = pbVar3[2];
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[3],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x70) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x74) = uVar10;
            bVar1 = pbVar3[4];
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[5],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x68) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x6c) = uVar10;
            bVar1 = pbVar3[6];
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[7],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x60) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -100) = uVar10;
            pbVar3 = pbVar3 + 8;
            iVar4 = iVar4 + 0x20;
          } while (iVar7 != (iVar9 - 0xcU & 0xfffffff8) + 8);
        }
        puVar5 = (undefined4 *)(param_5 + iVar7 * 4);
        pbVar3 = param_1 + iVar7;
        do {
          iVar7 = iVar7 + 4;
          bVar1 = *pbVar3;
          uVar10 = VectorUnsignedToFloat((uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3);
          puVar5[1] = uVar10;
          uVar10 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
          *puVar5 = uVar10;
          bVar1 = pbVar3[2];
          uVar10 = VectorUnsignedToFloat((uint)pbVar3[3],(byte)(in_fpscr >> 0x16) & 3);
          puVar5[3] = uVar10;
          uVar10 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
          puVar5[2] = uVar10;
          puVar5 = puVar5 + 4;
          pbVar3 = pbVar3 + 4;
        } while (iVar7 < iVar9 + -3);
        iVar7 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar7 < iVar9) {
        if (-0x7ffffffa < iVar9 && iVar7 + 1 < iVar9 + -7) {
          iVar4 = param_5 + (iVar7 + 0x17) * 4;
          pbVar3 = param_1 + iVar7;
          do {
            HintPreloadData(iVar4);
            iVar8 = iVar7 + 9;
            iVar7 = iVar7 + 8;
            uVar10 = VectorUnsignedToFloat((uint)*pbVar3,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x5c) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x58) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[2],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x54) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[3],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x50) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[4],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x4c) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[5],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x48) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[6],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x44) = uVar10;
            uVar10 = VectorUnsignedToFloat((uint)pbVar3[7],(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar4 + -0x40) = uVar10;
            iVar4 = iVar4 + 0x20;
            pbVar3 = pbVar3 + 8;
          } while (iVar8 < iVar9 + -7);
        }
        puVar5 = (undefined4 *)(param_5 + iVar7 * 4);
        pbVar3 = param_1 + iVar7;
        do {
          pbVar2 = pbVar3 + 1;
          uVar10 = VectorUnsignedToFloat((uint)*pbVar3,(byte)(in_fpscr >> 0x16) & 3);
          *puVar5 = uVar10;
          puVar5 = puVar5 + 1;
          pbVar3 = pbVar2;
        } while ((int)pbVar2 - (int)param_1 < iVar9);
      }
      iVar6 = iVar6 + -1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar6 != 0);
  }
  return;
}

