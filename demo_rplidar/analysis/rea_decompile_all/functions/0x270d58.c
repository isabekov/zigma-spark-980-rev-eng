// rea decompile_all
// name: FUN_00270d58
// address: 0x270d58
// body: available
// range: 0x270d58-0x270ee9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00270d58(double *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6,int *param_7,double *param_8)

{
  double *pdVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  uint uVar13;
  double dVar14;
  
  iVar6 = param_7[1];
  dVar11 = *param_8;
  dVar14 = param_8[1];
  iVar7 = *param_7;
  if (iVar6 == 0) {
    return;
  }
  iVar8 = (iVar7 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar7 < 4) {
      iVar3 = 0;
    }
    else {
      dVar10 = (double)(float)dVar11;
      dVar12 = (double)(float)dVar14;
      pdVar1 = param_1;
      puVar2 = param_5;
      do {
        while( true ) {
          uVar13 = VectorFloatToSigned(ABS(dVar12 + dVar10 * *pdVar1),(byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) {
            uVar9 = (undefined1)uVar13;
          }
          else if ((int)uVar13 < 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0xff;
          }
          uVar13 = VectorFloatToSigned(ABS(dVar12 + dVar10 * pdVar1[1]),(byte)(in_fpscr >> 0x16) & 3
                                      );
          if (uVar13 < 0x100) {
            uVar5 = (undefined1)uVar13;
          }
          else if ((int)uVar13 < 1) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0xff;
          }
          puVar2[1] = uVar5;
          *puVar2 = uVar9;
          uVar13 = VectorFloatToSigned(ABS(dVar12 + dVar10 * pdVar1[2]),(byte)(in_fpscr >> 0x16) & 3
                                      );
          if (uVar13 < 0x100) {
            uVar9 = (undefined1)uVar13;
          }
          else if ((int)uVar13 < 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0xff;
          }
          HintPreloadData(pdVar1 + 0x13);
          uVar13 = VectorFloatToSigned(ABS(dVar12 + dVar10 * pdVar1[3]),(byte)(in_fpscr >> 0x16) & 3
                                      );
          if (uVar13 < 0x100) break;
          uVar5 = 0xff;
          if ((int)uVar13 < 1) {
            uVar5 = 0;
          }
          puVar2[2] = uVar9;
          puVar2[3] = uVar5;
          puVar2 = puVar2 + 4;
          pdVar1 = pdVar1 + 4;
          if (param_5 + iVar8 == puVar2) goto LAB_00270e6c;
        }
        puVar2[2] = uVar9;
        puVar4 = puVar2 + 4;
        puVar2[3] = (char)uVar13;
        pdVar1 = pdVar1 + 4;
        puVar2 = puVar4;
      } while (param_5 + iVar8 != puVar4);
LAB_00270e6c:
      iVar3 = iVar8;
    }
    if (iVar3 < iVar7) {
      pdVar1 = param_1 + iVar3;
      puVar2 = param_5 + iVar3;
      do {
        while( true ) {
          dVar10 = *pdVar1;
          pdVar1 = pdVar1 + 1;
          uVar13 = VectorFloatToSigned(ABS((double)(float)dVar14 + dVar10 * (double)(float)dVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x100) break;
          uVar9 = 0xff;
          if ((int)uVar13 < 1) {
            uVar9 = 0;
          }
          puVar4 = puVar2 + 1;
          *puVar2 = uVar9;
          puVar2 = puVar4;
          if (puVar4 == param_5 + iVar7) goto joined_r0x00270ecc;
        }
        puVar4 = puVar2 + 1;
        *puVar2 = (char)uVar13;
        puVar2 = puVar4;
      } while (puVar4 != param_5 + iVar7);
    }
joined_r0x00270ecc:
    param_5 = param_5 + param_6;
    param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}

