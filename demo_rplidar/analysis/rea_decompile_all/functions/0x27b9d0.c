// rea decompile_all
// name: FUN_0027b9d0
// address: 0x27b9d0
// body: available
// range: 0x27b9d0-0x27bc0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b9d0(undefined8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,uint param_6,int *param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar6 = param_7[1];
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
          puVar3 = param_5;
          puVar4 = param_1;
          do {
            iVar2 = iVar2 + 8;
            uVar10 = puVar4[1];
            HintPreloadData(puVar4 + 0x17);
            HintPreloadData(puVar4 + 0x1b);
            uVar8 = VectorFloatToSigned(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = puVar4[2];
            *puVar3 = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = puVar4[3];
            puVar3[1] = uVar8;
            uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = puVar4[4];
            puVar3[2] = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = puVar4[5];
            puVar3[3] = uVar8;
            uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = puVar4[6];
            puVar3[4] = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = puVar4[7];
            puVar3[5] = uVar8;
            uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[6] = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[7] = uVar8;
            puVar3 = puVar3 + 8;
            puVar4 = puVar4 + 8;
          } while (iVar2 != (iVar7 - 0xcU & 0xfffffff8) + 8);
        }
        puVar4 = param_1 + iVar2;
        puVar3 = param_5 + iVar2;
        do {
          uVar10 = puVar4[1];
          iVar2 = iVar2 + 4;
          uVar8 = VectorFloatToSigned(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          uVar9 = puVar4[2];
          *puVar3 = uVar8;
          uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
          uVar10 = puVar4[3];
          puVar3[1] = uVar8;
          uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          puVar3[2] = uVar8;
          uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
          puVar3[3] = uVar8;
          puVar4 = puVar4 + 4;
          puVar3 = puVar3 + 4;
        } while (iVar2 < iVar7 + -3);
        iVar2 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar7) {
        iVar5 = iVar2 + 1;
        if (-0x7ffffffa < iVar7 && iVar5 < iVar7 + -7) {
          puVar3 = param_5 + iVar2;
          puVar4 = param_1 + iVar2;
          do {
            iVar5 = iVar2;
            uVar10 = puVar4[1];
            HintPreloadData(puVar4 + 0x11);
            HintPreloadData(puVar4 + 0x15);
            uVar8 = VectorFloatToSigned(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = puVar4[2];
            iVar2 = iVar5 + 8;
            *puVar3 = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = puVar4[3];
            puVar3[1] = uVar8;
            uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = puVar4[4];
            puVar3[2] = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = puVar4[5];
            puVar3[3] = uVar8;
            uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            uVar9 = puVar4[6];
            puVar3[4] = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = puVar4[7];
            puVar3[5] = uVar8;
            uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[6] = uVar8;
            uVar8 = VectorFloatToSigned(uVar10,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[7] = uVar8;
            puVar3 = puVar3 + 8;
            puVar4 = puVar4 + 8;
          } while (iVar5 + 9 < iVar7 + -7);
          iVar5 = iVar5 + 9;
        }
        puVar4 = param_1 + iVar2;
        puVar3 = param_5 + iVar2;
        do {
          uVar9 = *puVar4;
          puVar4 = puVar4 + 1;
          uVar8 = VectorFloatToSigned(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar8;
          bVar1 = iVar5 < iVar7;
          puVar3 = puVar3 + 1;
          iVar5 = iVar5 + 1;
        } while (bVar1);
      }
      iVar6 = iVar6 + -1;
      param_1 = (undefined8 *)((int)param_1 + (param_2 & 0xfffffff8));
      param_5 = (undefined4 *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar6 != 0);
  }
  return;
}

