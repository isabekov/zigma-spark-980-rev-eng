// rea decompile_all
// name: FUN_00273b08
// address: 0x273b08
// body: available
// range: 0x273b08-0x273cb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273b08(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  int iVar1;
  undefined2 uVar2;
  double *pdVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  iVar5 = param_7[1];
  dVar11 = *param_8;
  dVar13 = param_8[1];
  iVar8 = *param_7;
  if (iVar5 != 0) {
    do {
      if (iVar8 + -3 < 1) {
        iVar1 = 0;
      }
      else {
        dVar12 = (double)(float)dVar11;
        dVar14 = (double)(float)dVar13;
        iVar1 = param_1 + 0x78;
        iVar7 = 0;
        puVar6 = param_5;
        do {
          iVar9 = VectorFloatToSigned(dVar14 + dVar12 * *(double *)(iVar1 + -0x78),
                                      (byte)(in_fpscr >> 0x16) & 3);
          if (iVar9 + 0x8000U < 0x10000) {
            uVar2 = (undefined2)iVar9;
          }
          else if (iVar9 < 1) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = 0x7fff;
          }
          iVar9 = VectorFloatToSigned(dVar14 + dVar12 * *(double *)(iVar1 + -0x70),
                                      (byte)(in_fpscr >> 0x16) & 3);
          if (iVar9 + 0x8000U < 0x10000) {
            uVar4 = (undefined2)iVar9;
          }
          else if (iVar9 < 1) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = 0x7fff;
          }
          dVar10 = *(double *)(iVar1 + -0x68);
          *puVar6 = uVar2;
          puVar6[1] = uVar4;
          iVar9 = VectorFloatToSigned(dVar14 + dVar12 * dVar10,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar9 + 0x8000U < 0x10000) {
            uVar2 = (undefined2)iVar9;
          }
          else if (iVar9 < 1) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = 0x7fff;
          }
          HintPreloadData(iVar1);
          iVar9 = VectorFloatToSigned(dVar14 + dVar12 * *(double *)(iVar1 + -0x60),
                                      (byte)(in_fpscr >> 0x16) & 3);
          if (iVar9 + 0x8000U < 0x10000) {
            uVar4 = (undefined2)iVar9;
          }
          else if (iVar9 < 1) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = 0x7fff;
          }
          iVar7 = iVar7 + 4;
          puVar6[2] = uVar2;
          puVar6[3] = uVar4;
          iVar1 = iVar1 + 0x20;
          puVar6 = puVar6 + 4;
        } while (iVar7 < iVar8 + -3);
        iVar1 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar1 < iVar8) {
        pdVar3 = (double *)(param_1 + iVar1 * 8);
        puVar6 = param_5 + iVar1;
        do {
          dVar12 = *pdVar3;
          pdVar3 = pdVar3 + 1;
          iVar1 = VectorFloatToSigned((double)(float)dVar13 + dVar12 * (double)(float)dVar11,
                                      (byte)(in_fpscr >> 0x16) & 3);
          uVar2 = (undefined2)iVar1;
          if (0xffff < iVar1 + 0x8000U) {
            if (iVar1 < 1) {
              uVar2 = 0x8000;
            }
            else {
              uVar2 = 0x7fff;
            }
          }
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        } while ((double *)(param_1 + iVar8 * 8) != pdVar3);
      }
      iVar5 = iVar5 + -1;
      param_1 = param_1 + (param_2 & 0xfffffff8);
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar5 != 0);
  }
  return;
}

