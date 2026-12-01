// rea decompile_all
// name: FUN_0027b73c
// address: 0x27b73c
// body: available
// range: 0x27b73c-0x27b9cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b73c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 ,uint param_6,int *param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar7 = param_7[1];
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
          iVar5 = param_1 + 0x6c;
          iVar2 = 0;
          puVar3 = param_5;
          do {
            pfVar4 = (float *)(iVar5 + -0x6c);
            iVar2 = iVar2 + 8;
            fVar10 = *(float *)(iVar5 + -0x68);
            fVar11 = *(float *)(iVar5 + -100);
            fVar12 = *(float *)(iVar5 + -0x60);
            fVar13 = *(float *)(iVar5 + -0x5c);
            fVar14 = *(float *)(iVar5 + -0x58);
            fVar15 = *(float *)(iVar5 + -0x54);
            fVar16 = *(float *)(iVar5 + -0x50);
            HintPreloadData(iVar5);
            iVar5 = iVar5 + 0x20;
            uVar9 = VectorFloatToSigned((double)*pfVar4,(byte)(in_fpscr >> 0x16) & 3);
            *puVar3 = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar10,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[1] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar11,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[2] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar12,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[3] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[4] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar14,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[5] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[6] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[7] = uVar9;
            puVar3 = puVar3 + 8;
          } while (iVar2 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar4 = (float *)(param_1 + iVar2 * 4);
        puVar3 = param_5 + iVar2;
        do {
          fVar10 = *pfVar4;
          iVar2 = iVar2 + 4;
          fVar11 = pfVar4[1];
          fVar12 = pfVar4[2];
          fVar13 = pfVar4[3];
          pfVar4 = pfVar4 + 4;
          uVar9 = VectorFloatToSigned((double)fVar10,(byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar9;
          uVar9 = VectorFloatToSigned((double)fVar11,(byte)(in_fpscr >> 0x16) & 3);
          puVar3[1] = uVar9;
          uVar9 = VectorFloatToSigned((double)fVar12,(byte)(in_fpscr >> 0x16) & 3);
          puVar3[2] = uVar9;
          uVar9 = VectorFloatToSigned((double)fVar13,(byte)(in_fpscr >> 0x16) & 3);
          puVar3[3] = uVar9;
          puVar3 = puVar3 + 4;
        } while (iVar2 < iVar8 + -3);
        iVar2 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar8) {
        iVar5 = iVar2 + 1;
        if (-0x7ffffffa < iVar8 && iVar5 < iVar8 + -7) {
          iVar6 = (iVar2 + 0x14) * 4 + param_1;
          puVar3 = param_5 + iVar2;
          do {
            iVar5 = iVar2;
            pfVar4 = (float *)(iVar6 + -0x50);
            fVar10 = *(float *)(iVar6 + -0x4c);
            fVar11 = *(float *)(iVar6 + -0x48);
            fVar12 = *(float *)(iVar6 + -0x44);
            iVar2 = iVar5 + 8;
            fVar13 = *(float *)(iVar6 + -0x40);
            fVar14 = *(float *)(iVar6 + -0x3c);
            fVar15 = *(float *)(iVar6 + -0x38);
            fVar16 = *(float *)(iVar6 + -0x34);
            HintPreloadData(iVar6);
            iVar6 = iVar6 + 0x20;
            uVar9 = VectorFloatToSigned((double)*pfVar4,(byte)(in_fpscr >> 0x16) & 3);
            *puVar3 = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar10,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[1] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar11,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[2] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar12,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[3] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar13,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[4] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar14,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[5] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[6] = uVar9;
            uVar9 = VectorFloatToSigned((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
            puVar3[7] = uVar9;
            puVar3 = puVar3 + 8;
          } while (iVar5 + 9 < iVar8 + -7);
          iVar5 = iVar5 + 9;
        }
        pfVar4 = (float *)(param_1 + iVar2 * 4);
        puVar3 = param_5 + iVar2;
        do {
          fVar10 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          uVar9 = VectorFloatToSigned((double)fVar10,(byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar9;
          bVar1 = iVar5 < iVar8;
          puVar3 = puVar3 + 1;
          iVar5 = iVar5 + 1;
        } while (bVar1);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = (undefined4 *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar7 != 0);
  }
  return;
}

