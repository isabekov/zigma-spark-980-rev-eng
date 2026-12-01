// rea decompile_all
// name: FUN_00272f14
// address: 0x272f14
// body: available
// range: 0x272f14-0x2730c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272f14(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  undefined2 *puVar1;
  int iVar2;
  float *pfVar3;
  undefined2 uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  
  iVar8 = param_7[1];
  iVar10 = *param_7;
  if (iVar8 == 0) {
    return;
  }
  fVar12 = (float)*param_8;
  fVar11 = (float)param_8[1];
  iVar7 = iVar10 + -3;
  do {
    if (iVar7 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x4c;
      iVar5 = 0;
      puVar1 = param_5;
      do {
        while( true ) {
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar12 * *(float *)(iVar2 + -0x4c)),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar9 = (undefined2)uVar13;
          }
          else {
            uVar9 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar9 = 0;
            }
          }
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar12 * *(float *)(iVar2 + -0x48)),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar4 = (undefined2)uVar13;
          }
          else {
            uVar4 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar4 = 0;
            }
          }
          fVar14 = *(float *)(iVar2 + -0x44);
          puVar1[1] = uVar4;
          *puVar1 = uVar9;
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar12 * fVar14),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar9 = (undefined2)uVar13;
          }
          else {
            uVar9 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar9 = 0;
            }
          }
          HintPreloadData(iVar2);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar12 * *(float *)(iVar2 + -0x40)),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) break;
          iVar5 = iVar5 + 4;
          uVar4 = 0xffff;
          if ((int)uVar13 < 1) {
            uVar4 = 0;
          }
          puVar1[3] = uVar4;
          puVar1[2] = uVar9;
          iVar2 = iVar2 + 0x10;
          puVar1 = puVar1 + 4;
          if (iVar7 <= iVar5) goto LAB_00273046;
        }
        iVar5 = iVar5 + 4;
        puVar1[2] = uVar9;
        puVar1[3] = (short)uVar13;
        iVar2 = iVar2 + 0x10;
        puVar1 = puVar1 + 4;
      } while (iVar5 < iVar7);
LAB_00273046:
      iVar2 = (iVar10 - 4U & 0xfffffffc) + 4;
    }
    if (iVar2 < iVar10) {
      pfVar3 = (float *)(param_1 + iVar2 * 4);
      pfVar6 = (float *)(param_1 + iVar10 * 4);
      puVar1 = param_5 + iVar2;
      do {
        while( true ) {
          fVar14 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar12 * fVar14),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) break;
          uVar9 = 0xffff;
          if ((int)uVar13 < 1) {
            uVar9 = 0;
          }
          *puVar1 = uVar9;
          puVar1 = puVar1 + 1;
          if (pfVar6 == pfVar3) goto joined_r0x002730a4;
        }
        *puVar1 = (short)uVar13;
        puVar1 = puVar1 + 1;
      } while (pfVar6 != pfVar3);
    }
joined_r0x002730a4:
    param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    param_1 = param_1 + (param_2 & 0xfffffffc);
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return;
    }
  } while( true );
}

