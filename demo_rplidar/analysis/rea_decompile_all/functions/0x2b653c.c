// rea decompile_all
// name: FUN_002b653c
// address: 0x2b653c
// body: available
// range: 0x2b653c-0x2b6803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b653c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short *psVar8;
  short *psVar7;
  int iVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_48;
  
  iVar5 = *param_7;
  local_48 = param_7[1];
  dVar21 = *param_8;
  if (local_48 != 0) {
    uVar2 = iVar5 - 4U >> 2;
    do {
      if (iVar5 < 4) {
        iVar13 = 0;
      }
      else {
        puVar14 = param_5 + 1;
        iVar13 = param_3 + 0x16;
        puVar15 = param_5;
        do {
          iVar9 = (int)*(short *)(iVar13 + -0x16);
          if (iVar9 == 0) {
            HintPreloadData(iVar13);
            iVar3 = (int)*(short *)(iVar13 + -0x14);
            iVar10 = (int)*(short *)(iVar13 + -0x12);
            iVar6 = (int)*(short *)(iVar13 + -0x10);
            uVar4 = 0;
LAB_002b65c4:
            iVar9 = 0;
            if (iVar3 != 0) {
              dVar19 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
              iVar9 = VectorFloatToSigned(dVar21 / dVar19,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar9 + 0x8000U < 0x10000) {
                iVar9 = (int)(short)iVar9;
              }
              else if (iVar9 < 1) {
                iVar9 = -0x8000;
              }
              else {
                iVar9 = 0x7fff;
              }
            }
            uVar11 = 0;
            if (iVar10 != 0) {
              dVar19 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
              iVar3 = VectorFloatToSigned(dVar21 / dVar19,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar3 + 0x8000U < 0x10000) {
                uVar11 = (uint)(short)iVar3;
              }
              else if (iVar3 < 1) {
                uVar11 = 0xffff8000;
              }
              else {
                uVar11 = 0x7fff;
              }
            }
            iVar3 = 0;
            if (iVar6 != 0) {
              dVar19 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
              iVar3 = VectorFloatToSigned(dVar21 / dVar19,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar3 + 0x8000U < 0x10000) {
                iVar3 = (int)(short)iVar3;
              }
              else if (iVar3 < 1) {
                iVar3 = -0x8000;
              }
              else {
                iVar3 = 0x7fff;
              }
            }
            *puVar15 = uVar4 & 0xffff | iVar9 << 0x10;
            *puVar14 = uVar11 & 0xffff | iVar3 << 0x10;
          }
          else {
            iVar3 = (int)*(short *)(iVar13 + -0x14);
            iVar10 = (int)*(short *)(iVar13 + -0x12);
            iVar6 = (int)*(short *)(iVar13 + -0x10);
            if (((iVar3 == 0) || (iVar10 == 0)) || (iVar6 == 0)) {
              dVar19 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
              iVar9 = VectorFloatToSigned(dVar21 / dVar19,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar9 + 0x8000U < 0x10000) {
                uVar4 = (uint)(short)iVar9;
              }
              else if (iVar9 < 1) {
                uVar4 = 0xffff8000;
              }
              else {
                uVar4 = 0x7fff;
              }
              goto LAB_002b65c4;
            }
            dVar20 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
            dVar19 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = dVar21 / (dVar20 * dVar19 * dVar17 * dVar16);
            dVar22 = dVar17 * dVar16 * dVar18;
            dVar18 = dVar20 * dVar19 * dVar18;
            iVar9 = VectorFloatToSigned(dVar19 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar9 + 0x8000U < 0x10000) {
              uVar4 = (uint)(short)iVar9;
            }
            else if (iVar9 < 1) {
              uVar4 = 0xffff8000;
            }
            else {
              uVar4 = 0x7fff;
            }
            iVar9 = VectorFloatToSigned(dVar20 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar9 < 1) {
              iVar3 = -0x8000;
            }
            else {
              iVar3 = 0x7fff;
            }
            if (iVar9 + 0x8000U < 0x10000) {
              iVar3 = (int)(short)iVar9;
            }
            iVar9 = VectorFloatToSigned(dVar16 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar9 + 0x8000U < 0x10000) {
              uVar11 = (uint)(short)iVar9;
            }
            else if (iVar9 < 1) {
              uVar11 = 0xffff8000;
            }
            else {
              uVar11 = 0x7fff;
            }
            iVar9 = VectorFloatToSigned(dVar17 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar9 + 0x8000U < 0x10000) {
              iVar9 = (int)(short)iVar9;
            }
            else if (iVar9 < 1) {
              iVar9 = -0x8000;
            }
            else {
              iVar9 = 0x7fff;
            }
            *puVar15 = uVar4 & 0xffff | iVar3 << 0x10;
            HintPreloadData(puVar15 + 5);
            *puVar14 = uVar11 & 0xffff | iVar9 << 0x10;
          }
          iVar13 = iVar13 + 8;
          puVar15 = puVar15 + 2;
          puVar14 = puVar14 + 2;
        } while (iVar13 != param_3 + uVar2 * 8 + 0x1e);
        iVar13 = (uVar2 + 1) * 4;
      }
      if (iVar13 < iVar5) {
        psVar7 = (short *)(param_3 + iVar13 * 2);
        psVar12 = (short *)(iVar13 * 2 + (int)param_5);
        do {
          psVar8 = psVar7 + 1;
          sVar1 = *psVar7;
          if (sVar1 != 0) {
            dVar19 = (double)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
            iVar13 = VectorFloatToSigned(dVar21 / dVar19,(byte)(in_fpscr >> 0x16) & 3);
            sVar1 = (short)iVar13;
            if (0xffff < iVar13 + 0x8000U) {
              if (iVar13 < 1) {
                sVar1 = -0x8000;
              }
              else {
                sVar1 = 0x7fff;
              }
            }
          }
          *psVar12 = sVar1;
          psVar7 = psVar8;
          psVar12 = psVar12 + 1;
        } while ((short *)(param_3 + iVar5 * 2) != psVar8);
      }
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (uint *)((int)param_5 + (param_6 & 0xfffffffe));
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  return;
}

