// rea decompile_all
// name: FUN_002a89ec
// address: 0x2a89ec
// body: available
// range: 0x2a8540-0x2a8755 inclusive
// range: 0x2a8760-0x2a89e9 inclusive
// range: 0x2a89ec-0x2a89fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a89ec(double *param_1,double *param_2,uint param_3,int param_4,int *param_5,int *param_6
                 ,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 uint param_11)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  double in_d0;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  param_9 = param_10;
  dVar18 = *param_1;
  if ((param_11 & 0x200) == 0) {
    dVar20 = 0.0;
  }
  else {
    dVar20 = param_1[1];
    *(int *)(param_1 + 1) = SUB84(dVar18,0);
    *(int *)((int)param_1 + 0xc) = (int)((ulonglong)dVar18 >> 0x20);
    param_1 = param_1 + 1;
  }
  if (param_3 == 1) {
    *param_2 = in_d0 * dVar18;
  }
  else if (param_3 == 2) {
    dVar19 = param_1[1];
    param_2[1] = (dVar18 - dVar19) * in_d0;
    *param_2 = (dVar19 + dVar18) * in_d0;
  }
  else {
    uVar7 = param_3 & 1;
    iVar8 = (int)(param_3 + 1) >> 1;
    if (uVar7 == 0) {
      dVar19 = param_1[1];
      dVar16 = param_1[param_3 + 0x1fffffff];
      *param_2 = dVar16 + dVar18;
      param_2[1] = dVar16 - dVar18;
      if (iVar8 < 3) {
        iVar1 = 2;
      }
      else {
        pdVar4 = param_1 + param_3 + 0x20000000;
        iVar2 = 2;
        iVar1 = param_7 + 0x20;
        pdVar5 = param_1 + 9;
        do {
          while( true ) {
            iVar12 = iVar2 >> 1;
            dVar18 = dVar19 - pdVar4[-3];
            dVar21 = pdVar5[-7] + pdVar4[-2];
            dVar17 = pdVar5[-7] - pdVar4[-2];
            dVar15 = pdVar4[-3] + dVar19;
            HintPreloadData(pdVar5);
            dVar19 = pdVar5[-6];
            dVar16 = dVar21 * *(double *)(iVar1 + -0x10) - dVar18 * *(double *)(iVar1 + -8);
            dVar21 = dVar21 * *(double *)(iVar1 + -8) + dVar18 * *(double *)(iVar1 + -0x10);
            dVar18 = dVar15 - dVar16;
            dVar15 = dVar15 + dVar16;
            dVar16 = -dVar17 - dVar21;
            dVar17 = dVar17 - dVar21;
            if (param_1 == param_2) break;
            iVar14 = param_6[iVar12];
            iVar2 = iVar2 + 2;
            iVar12 = param_6[iVar8 - iVar12];
            iVar1 = iVar1 + 0x10;
            pdVar4 = pdVar4 + -2;
            pdVar5 = pdVar5 + 2;
            param_2[iVar14] = dVar18;
            (param_2 + iVar14)[1] = dVar16;
            param_2[iVar12] = dVar15;
            (param_2 + iVar12)[1] = dVar17;
            if (iVar8 <= iVar2) goto LAB_002a8832;
          }
          iVar2 = iVar2 + 2;
          pdVar5[-7] = dVar18;
          pdVar5[-6] = dVar16;
          iVar1 = iVar1 + 0x10;
          pdVar4[-2] = dVar15;
          pdVar4[-1] = dVar17;
          pdVar5 = pdVar5 + 2;
          pdVar4 = pdVar4 + -2;
        } while (iVar2 < iVar8);
LAB_002a8832:
        iVar1 = (iVar8 - 3U & 0xfffffffe) + 4;
      }
      if (iVar8 < iVar1) {
        iVar1 = *param_5 >> 1;
        *param_5 = iVar1;
        if (iVar1 == 1) {
          iVar2 = 4;
        }
        else {
          iVar2 = 0;
        }
        param_4 = param_4 - (uint)(iVar1 == 1);
        piVar10 = (int *)(iVar2 + (int)param_5);
        if (param_1 == param_2) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0x100;
        }
      }
      else {
        pdVar4 = param_1 + iVar8;
        dVar18 = *pdVar4 + *pdVar4;
        piVar10 = param_5;
        if (param_1 == param_2) {
          iVar1 = *param_5;
          *pdVar4 = dVar19 + dVar19;
          pdVar4[1] = dVar18;
          iVar1 = iVar1 >> 1;
          *param_5 = iVar1;
          param_4 = param_4 - (uint)(iVar1 == 1);
          if (iVar1 == 1) {
            piVar10 = param_5 + 1;
            uVar11 = 0;
          }
          else {
            uVar11 = 0;
          }
        }
        else {
          iVar2 = param_6[iVar8];
          iVar1 = *param_5 >> 1;
          param_2[iVar2 * 2] = dVar19 + dVar19;
          (param_2 + iVar2 * 2)[1] = dVar18;
          param_4 = param_4 - (uint)(iVar1 == 1);
          *param_5 = iVar1;
          if (iVar1 == 1) {
            uVar11 = 0x100;
            piVar10 = param_5 + 1;
          }
          else {
            uVar11 = 0x100;
          }
        }
      }
      FUN_002a6ba0(0,param_2,param_2,iVar8,param_4,piVar10,param_6,param_7,param_8,param_10,uVar11);
      *param_5 = *param_5 << 1;
      if (0 < (int)param_3) {
        dVar18 = -in_d0;
        iVar8 = 0;
        if (4 < (int)param_3) {
          iVar8 = 0;
          pdVar4 = param_2;
          do {
            iVar8 = iVar8 + 4;
            HintPreloadData(pdVar4 + 0x19);
            pdVar4[1] = dVar18 * pdVar4[1];
            *pdVar4 = *pdVar4 * in_d0;
            pdVar4[3] = dVar18 * pdVar4[3];
            pdVar4[2] = pdVar4[2] * in_d0;
            pdVar4 = pdVar4 + 4;
          } while (iVar8 != (param_3 - 5 & 0xfffffffc) + 4);
        }
        pdVar4 = param_2 + iVar8;
        do {
          iVar8 = iVar8 + 2;
          pdVar4[1] = dVar18 * pdVar4[1];
          *pdVar4 = *pdVar4 * in_d0;
          pdVar4 = pdVar4 + 2;
        } while (iVar8 < (int)param_3);
      }
    }
    else {
      *param_2 = dVar18;
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((int)param_2 + 0xc) = 0;
      if (1 < iVar8) {
        uVar6 = uVar7;
        if (3 < iVar8) {
          piVar10 = param_6 + param_3;
          piVar9 = param_6;
          pdVar4 = param_1 + 0xf;
          do {
            dVar19 = pdVar4[-0xd];
            uVar6 = uVar6 + 2;
            iVar1 = piVar9[1];
            iVar2 = piVar10[-1];
            dVar18 = pdVar4[-0xe];
            HintPreloadData(pdVar4);
            piVar9 = piVar9 + 2;
            iVar12 = *piVar9;
            (param_2 + iVar1 * 2)[1] = -dVar19;
            param_2[iVar1 * 2] = dVar18;
            param_2[iVar2 * 2] = dVar18;
            (param_2 + iVar2 * 2)[1] = dVar19;
            dVar19 = pdVar4[-0xb];
            piVar10 = piVar10 + -2;
            iVar1 = *piVar10;
            dVar18 = pdVar4[-0xc];
            param_2[iVar12 * 2] = dVar18;
            (param_2 + iVar12 * 2)[1] = -dVar19;
            param_2[iVar1 * 2] = dVar18;
            (param_2 + iVar1 * 2)[1] = dVar19;
            pdVar4 = pdVar4 + 4;
          } while (uVar6 != (iVar8 - 4U & 0xfffffffe) + 3);
        }
        pdVar4 = param_1 + uVar6 * 2;
        piVar10 = param_6 + (param_3 - uVar6);
        piVar9 = param_6 + uVar6;
        do {
          uVar11 = *(undefined4 *)(pdVar4 + -1);
          uVar13 = *(undefined4 *)((int)pdVar4 + -4);
          dVar18 = *pdVar4;
          uVar6 = uVar6 + 1;
          pdVar5 = param_2 + *piVar9 * 2;
          pdVar4 = pdVar4 + 2;
          pdVar3 = param_2 + *piVar10 * 2;
          *(undefined4 *)pdVar5 = uVar11;
          *(undefined4 *)((int)pdVar5 + 4) = uVar13;
          pdVar5[1] = -dVar18;
          *(undefined4 *)pdVar3 = uVar11;
          *(undefined4 *)((int)pdVar3 + 4) = uVar13;
          pdVar3[1] = dVar18;
          piVar10 = piVar10 + -1;
          piVar9 = piVar9 + 1;
        } while ((int)uVar6 < iVar8);
      }
      FUN_002a6ba0(0,param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x100)
      ;
      *param_2 = *param_2 * in_d0;
      if (1 < (int)param_3) {
        if (5 < (int)param_3) {
          pdVar5 = param_2;
          pdVar4 = param_2;
          do {
            uVar7 = uVar7 + 4;
            dVar18 = pdVar5[4];
            HintPreloadData(pdVar4 + 0x16);
            pdVar4[1] = pdVar5[2] * in_d0;
            pdVar4[2] = in_d0 * dVar18;
            dVar18 = pdVar5[8];
            pdVar4[3] = pdVar5[6] * in_d0;
            pdVar4 = pdVar4 + 4;
            *pdVar4 = in_d0 * dVar18;
            pdVar5 = pdVar5 + 8;
          } while (uVar7 != (param_3 - 6 & 0xfffffffc) + 5);
        }
        param_2 = param_2 + uVar7 * 2;
        pdVar4 = param_2 + -uVar7;
        do {
          pdVar5 = param_2 + 2;
          dVar18 = *param_2;
          uVar7 = uVar7 + 2;
          param_2 = param_2 + 4;
          pdVar4[1] = in_d0 * *pdVar5;
          *pdVar4 = dVar18 * in_d0;
          pdVar4 = pdVar4 + 2;
        } while ((int)uVar7 < (int)param_3);
      }
    }
  }
  if ((param_11 & 0x200) != 0) {
    *param_1 = dVar20;
  }
  return;
}

