// rea decompile_all
// name: FUN_002730c8
// address: 0x2730c8
// body: available
// range: 0x2730c8-0x273287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002730c8(double *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 *param_5,uint param_6,int *param_7,double *param_8)

{
  undefined2 *puVar1;
  double *pdVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  
  iVar6 = param_7[1];
  iVar8 = *param_7;
  dVar10 = *param_8;
  dVar13 = param_8[1];
  if (iVar6 == 0) {
    return;
  }
  iVar5 = iVar8 + -3;
  do {
    if (iVar5 < 1) {
      iVar4 = 0;
    }
    else {
      dVar9 = (double)(float)dVar10;
      dVar11 = (double)(float)dVar13;
      iVar4 = 0;
      puVar1 = param_5;
      pdVar2 = param_1;
      do {
        while( true ) {
          uVar12 = VectorFloatToSigned(dVar11 + dVar9 * *pdVar2,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x10000) {
            uVar7 = (undefined2)uVar12;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar12 < 1) {
              uVar7 = 0;
            }
          }
          uVar12 = VectorFloatToSigned(dVar11 + dVar9 * pdVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x10000) {
            uVar3 = (undefined2)uVar12;
          }
          else {
            uVar3 = 0xffff;
            if ((int)uVar12 < 1) {
              uVar3 = 0;
            }
          }
          dVar14 = pdVar2[2];
          puVar1[1] = uVar3;
          *puVar1 = uVar7;
          uVar12 = VectorFloatToSigned(dVar11 + dVar9 * dVar14,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x10000) {
            uVar7 = (undefined2)uVar12;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar12 < 1) {
              uVar7 = 0;
            }
          }
          HintPreloadData(pdVar2 + 0x13);
          uVar12 = VectorFloatToSigned(dVar11 + dVar9 * pdVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x10000) break;
          iVar4 = iVar4 + 4;
          uVar3 = 0xffff;
          if ((int)uVar12 < 1) {
            uVar3 = 0;
          }
          puVar1[3] = uVar3;
          puVar1[2] = uVar7;
          pdVar2 = pdVar2 + 4;
          puVar1 = puVar1 + 4;
          if (iVar5 <= iVar4) goto LAB_00273200;
        }
        iVar4 = iVar4 + 4;
        puVar1[2] = uVar7;
        puVar1[3] = (short)uVar12;
        pdVar2 = pdVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (iVar4 < iVar5);
LAB_00273200:
      iVar4 = (iVar8 - 4U & 0xfffffffc) + 4;
    }
    if (iVar4 < iVar8) {
      pdVar2 = param_1 + iVar4;
      puVar1 = param_5 + iVar4;
      do {
        while( true ) {
          dVar9 = *pdVar2;
          pdVar2 = pdVar2 + 1;
          uVar12 = VectorFloatToSigned((double)(float)dVar13 + dVar9 * (double)(float)dVar10,
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar12 < 0x10000) break;
          uVar7 = 0xffff;
          if ((int)uVar12 < 1) {
            uVar7 = 0;
          }
          *puVar1 = uVar7;
          puVar1 = puVar1 + 1;
          if (param_1 + iVar8 == pdVar2) goto joined_r0x00273266;
        }
        *puVar1 = (short)uVar12;
        puVar1 = puVar1 + 1;
      } while (param_1 + iVar8 != pdVar2);
    }
joined_r0x00273266:
    param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}

