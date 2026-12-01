// rea decompile_all
// name: FUN_001a0e84
// address: 0x1a0e84
// body: available
// range: 0x1a0e84-0x1a163b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a15d4 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a15f2 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a160e to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_001a0e84(int *param_1,double *param_2,int *param_3,int *param_4,int *param_5,
                     undefined4 param_6,int param_7)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  double *pdVar4;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double *local_8c;
  double *local_88;
  int local_84;
  int local_78;
  int local_74;
  int local_60;
  
  local_88 = (double *)*param_4;
  if ((int)local_88 < 1) {
    return (double *)0x0;
  }
  iVar13 = 0;
  local_84 = *param_5;
  local_8c = (double *)0x0;
  iVar11 = local_84 + 0x18;
  do {
    iVar6 = *(int *)(iVar11 + -0x18);
    HintPreloadData(iVar11);
    if (iVar6 < 1) {
      iVar8 = 0;
    }
    else {
      iVar9 = *(int *)(iVar11 + -0x14);
      iVar8 = 0;
      iVar14 = iVar9 + 0x58;
      iVar12 = 1;
      do {
        __aeabi_idivmod(iVar6 + -2 + iVar12,iVar6);
        dVar15 = *(double *)(iVar14 + -0x50);
        HintPreloadData(iVar14);
        if ((*(double *)(iVar9 + extraout_r1 * 0x10 + 8) != dVar15) ||
           (__aeabi_idivmod(iVar12,iVar6), dVar15 != *(double *)(iVar9 + extraout_r1_00 * 0x10 + 8))
           ) {
          iVar8 = iVar8 + 1;
        }
        iVar14 = iVar14 + 0x10;
        bVar1 = iVar12 < iVar6;
        iVar12 = iVar12 + 1;
      } while (bVar1);
    }
    iVar13 = iVar13 + 1;
    iVar11 = iVar11 + 8;
    local_8c = (double *)((int)local_8c + iVar8);
  } while ((double *)iVar13 != local_88);
  if ((int)local_8c * 0x88 == 0) {
    pdVar2 = (double *)0x0;
  }
  else {
    pdVar2 = malloc((int)local_8c * 0x88);
    if (pdVar2 == (double *)0x0) {
      fprintf(stderr,"gpc malloc failure: %s\n","edge table creation");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    local_88 = (double *)*param_4;
    if ((int)local_88 < 1) {
      return pdVar2;
    }
    local_84 = *param_5;
  }
  local_78 = 0;
  local_60 = 0;
  local_74 = local_84 + 0xc;
  do {
    iVar11 = *(int *)(local_74 + -0xc);
    if (iVar11 < 0) {
      *(int *)(local_74 + -0xc) = -iVar11;
      local_88 = (double *)*param_4;
    }
    else if (iVar11 != 0) {
      iVar6 = *(int *)(local_74 + -8);
      HintPreloadData(local_74);
      iVar8 = 0;
      iVar12 = iVar6 + 0x38;
      iVar13 = 1;
      do {
        dVar15 = *(double *)(iVar12 + -0x30);
        __aeabi_idivmod(iVar13 + -2 + iVar11,iVar11);
        HintPreloadData(iVar12);
        if ((*(double *)(iVar6 + extraout_r1_01 * 0x10 + 8) != dVar15) ||
           (__aeabi_idivmod(iVar13,iVar11), dVar15 != *(double *)(iVar6 + extraout_r1_02 * 0x10 + 8)
           )) {
          pdVar2[iVar8 * 0x11] = *(double *)(iVar12 + -0x38);
          (pdVar2 + iVar8 * 0x11)[1] = dVar15;
          pdVar4 = param_2;
          while (pdVar7 = *(double **)pdVar4, pdVar7 != (double *)0x0) {
            while (*pdVar7 <= dVar15) {
              if (dVar15 == *pdVar7) goto LAB_001a104e;
              pdVar4 = (double *)((int)pdVar7 + 0xc);
              pdVar7 = *(double **)pdVar4;
              if (pdVar7 == (double *)0x0) goto LAB_001a1028;
            }
            pdVar4 = pdVar7 + 1;
          }
LAB_001a1028:
          pdVar7 = malloc(0x10);
          *(double **)pdVar4 = pdVar7;
          if (pdVar7 == (double *)0x0) {
            fprintf(stderr,"gpc malloc failure: %s\n","scanbeam tree insertion");
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          iVar11 = *param_3;
          *pdVar7 = dVar15;
          *(undefined4 *)(pdVar7 + 1) = 0;
          *param_3 = iVar11 + 1;
          iVar11 = *(int *)(local_74 + -0xc);
          *(undefined4 *)((int)pdVar7 + 0xc) = 0;
LAB_001a104e:
          iVar8 = iVar8 + 1;
        }
        iVar12 = iVar12 + 0x10;
        bVar1 = iVar13 < iVar11;
        iVar13 = iVar13 + 1;
      } while (bVar1);
      if (iVar8 != 0) {
        iVar11 = 1;
        local_8c = pdVar2;
        do {
          __aeabi_idivmod(iVar8 + -2 + iVar11,iVar8);
          dVar15 = local_8c[1];
          HintPreloadData(local_8c + 0x12);
          if (dVar15 <= pdVar2[extraout_r1_03 * 0x11 + 1]) {
            __aeabi_idivmod(iVar11,iVar8);
            dVar18 = pdVar2[extraout_r1_04 * 0x11 + 1];
            if (dVar15 < dVar18) {
              __aeabi_idivmod(extraout_r1_04 + 1,iVar8);
              iVar6 = 1;
              iVar13 = extraout_r1_05;
              dVar16 = pdVar2[extraout_r1_05 * 0x11 + 1];
              if (dVar18 < pdVar2[extraout_r1_05 * 0x11 + 1]) {
                while( true ) {
                  __aeabi_idivmod(iVar13 + 1,iVar8);
                  iVar6 = iVar6 + 1;
                  if (pdVar2[extraout_r1_06 * 0x11 + 1] <= dVar16) break;
                  iVar13 = extraout_r1_06;
                  dVar16 = pdVar2[extraout_r1_06 * 0x11 + 1];
                }
              }
              iVar12 = 0;
              pdVar7 = pdVar2 + local_78 * 0x11;
              dVar16 = *local_8c;
              *(undefined4 *)(pdVar7 + 0xd) = 0;
              *(undefined4 *)((int)pdVar7 + 0x54) = 0;
              *(undefined4 *)(pdVar7 + 0xb) = 0;
              pdVar4 = pdVar7 + -0x11;
              iVar13 = iVar11;
              dVar17 = dVar15;
              while( true ) {
                pdVar4[0x17] = dVar16;
                pdVar4[0x13] = dVar16;
                pdVar4[0x14] = dVar17;
                __aeabi_idivmod(iVar13,iVar8);
                HintPreloadData((int)pdVar4 + 0x294);
                dVar19 = pdVar2[extraout_r1_08 * 0x11];
                pdVar4[0x16] = dVar18;
                *(undefined4 *)(pdVar4 + 0x1a) = param_6;
                pdVar4[0x15] = dVar19;
                *(undefined4 *)((int)pdVar4 + 0xf4) = 0;
                *(undefined4 *)(pdVar4 + 0x1f) = 0;
                *(undefined4 *)(pdVar4 + 0x20) = 0;
                *(undefined4 *)((int)pdVar4 + 0xfc) = 0;
                pdVar4[0x19] = (dVar19 - dVar16) / (dVar18 - dVar17);
                if (iVar6 == 1) {
                  *(undefined4 *)(pdVar4 + 0x21) = 0;
                  pdVar5 = (double *)0x0;
                }
                else {
                  if (iVar12 < iVar6 + -1) {
                    pdVar5 = pdVar4 + 0x22;
                  }
                  else {
                    pdVar5 = (double *)0x0;
                  }
                  *(double **)(pdVar4 + 0x21) = pdVar5;
                  pdVar5 = pdVar4;
                  if (iVar12 < 1) {
                    pdVar5 = (double *)0x0;
                  }
                }
                iVar12 = iVar12 + 1;
                *(double **)((int)pdVar4 + 0x104) = pdVar5;
                *(undefined4 *)((int)pdVar4 + 0x10c) = 0;
                *(uint *)((int)pdVar4 + 0xe4) = (uint)(param_7 == 0);
                *(undefined4 *)(pdVar4 + 0x1d) = 0;
                if (iVar12 == iVar6) break;
                iVar13 = extraout_r1_08 + 1;
                __aeabi_idivmod(iVar13,iVar8);
                pdVar4 = pdVar4 + 0x11;
                dVar16 = dVar19;
                dVar17 = dVar18;
                dVar18 = pdVar2[extraout_r1_07 * 0x11 + 1];
              }
              pdVar4 = (double *)*param_1;
              piVar10 = param_1;
              if (pdVar4 == (double *)0x0) {
LAB_001a156c:
                pdVar4 = malloc(0x10);
                *piVar10 = (int)pdVar4;
                if (pdVar4 == (double *)0x0) goto LAB_001a1602;
                *pdVar4 = dVar15;
                pdVar5 = pdVar4 + 1;
                *(undefined4 *)(pdVar4 + 1) = 0;
                *(undefined4 *)((int)pdVar4 + 0xc) = 0;
              }
              else {
                dVar18 = *pdVar4;
                if (dVar18 <= dVar15) {
                  do {
                    if (dVar15 == dVar18) {
                      iVar13 = *(int *)(pdVar4 + 1);
                      pdVar5 = pdVar4 + 1;
                      goto LAB_001a14b0;
                    }
                    piVar10 = (int *)((int)pdVar4 + 0xc);
                    pdVar4 = *(double **)((int)pdVar4 + 0xc);
                    if (pdVar4 == (double *)0x0) goto LAB_001a156c;
                    dVar18 = *pdVar4;
                  } while (dVar18 <= dVar15);
                }
                pdVar3 = malloc(0x10);
                *piVar10 = (int)pdVar3;
                if (pdVar3 == (double *)0x0) goto LAB_001a1602;
                pdVar5 = pdVar3 + 1;
                *pdVar3 = dVar15;
                *(undefined4 *)(pdVar3 + 1) = 0;
                *(double **)((int)pdVar3 + 0xc) = pdVar4;
              }
LAB_001a124e:
              *(double **)pdVar5 = pdVar7;
              local_78 = local_78 + iVar6;
            }
          }
LAB_001a1250:
          local_8c = local_8c + 0x11;
          bVar1 = iVar11 < iVar8;
          iVar11 = iVar11 + 1;
        } while (bVar1);
        iVar11 = 1;
        local_88 = pdVar2;
        do {
          __aeabi_idivmod(iVar8 + -2 + iVar11,iVar8);
          dVar18 = local_88[1];
          dVar15 = pdVar2[extraout_r1_09 * 0x11 + 1];
          HintPreloadData(local_88 + 0x12);
          if (dVar18 < dVar15) {
            __aeabi_idivmod(iVar11,iVar8);
            if (dVar18 <= pdVar2[extraout_r1_10 * 0x11 + 1]) {
              iVar6 = 1;
              __aeabi_idivmod(extraout_r1_09 + -1 + iVar8,iVar8);
              iVar13 = extraout_r1_11;
              dVar16 = pdVar2[extraout_r1_11 * 0x11 + 1];
              if (dVar15 < pdVar2[extraout_r1_11 * 0x11 + 1]) {
                while( true ) {
                  iVar6 = iVar6 + 1;
                  __aeabi_idivmod(iVar13 + -1 + iVar8,iVar8);
                  if (pdVar2[extraout_r1_12 * 0x11 + 1] <= dVar16) break;
                  iVar13 = extraout_r1_12;
                  dVar16 = pdVar2[extraout_r1_12 * 0x11 + 1];
                }
              }
              iVar12 = 0;
              pdVar7 = pdVar2 + local_78 * 0x11;
              dVar16 = *local_88;
              iVar13 = iVar11 + -2;
              *(undefined4 *)(pdVar7 + 0xd) = 0;
              *(undefined4 *)((int)pdVar7 + 0x54) = 0;
              *(undefined4 *)(pdVar7 + 0xb) = 0;
              pdVar4 = pdVar7 + -0x11;
              dVar17 = dVar18;
              while( true ) {
                pdVar4[0x17] = dVar16;
                pdVar4[0x13] = dVar16;
                pdVar4[0x14] = dVar17;
                __aeabi_idivmod(iVar13 + iVar8,iVar8);
                HintPreloadData((int)pdVar4 + 0x294);
                dVar19 = pdVar2[extraout_r1_14 * 0x11];
                pdVar4[0x16] = dVar15;
                *(undefined4 *)(pdVar4 + 0x1a) = param_6;
                pdVar4[0x15] = dVar19;
                *(undefined4 *)((int)pdVar4 + 0xf4) = 0;
                *(undefined4 *)(pdVar4 + 0x1f) = 0;
                *(undefined4 *)(pdVar4 + 0x20) = 0;
                *(undefined4 *)((int)pdVar4 + 0xfc) = 0;
                pdVar4[0x19] = (dVar19 - dVar16) / (dVar15 - dVar17);
                if (iVar6 == 1) {
                  *(undefined4 *)(pdVar4 + 0x21) = 0;
                  pdVar5 = (double *)0x0;
                }
                else {
                  if (iVar12 < iVar6 + -1) {
                    pdVar5 = pdVar4 + 0x22;
                  }
                  else {
                    pdVar5 = (double *)0x0;
                  }
                  *(double **)(pdVar4 + 0x21) = pdVar5;
                  pdVar5 = pdVar4;
                  if (iVar12 < 1) {
                    pdVar5 = (double *)0x0;
                  }
                }
                iVar12 = iVar12 + 1;
                *(double **)((int)pdVar4 + 0x104) = pdVar5;
                *(undefined4 *)((int)pdVar4 + 0x10c) = 0;
                *(uint *)((int)pdVar4 + 0xe4) = (uint)(param_7 == 0);
                *(undefined4 *)(pdVar4 + 0x1d) = 0;
                if (iVar12 == iVar6) break;
                iVar13 = extraout_r1_14 + -1;
                __aeabi_idivmod(iVar13 + iVar8,iVar8);
                pdVar4 = pdVar4 + 0x11;
                dVar16 = dVar19;
                dVar17 = dVar15;
                dVar15 = pdVar2[extraout_r1_13 * 0x11 + 1];
              }
              pdVar4 = (double *)*param_1;
              piVar10 = param_1;
              if (pdVar4 == (double *)0x0) {
LAB_001a154c:
                pdVar4 = malloc(0x10);
                *piVar10 = (int)pdVar4;
                if (pdVar4 == (double *)0x0) {
LAB_001a1602:
                  fprintf(stderr,"gpc malloc failure: %s\n","LMT insertion");
                    /* WARNING: Subroutine does not return */
                  exit(0);
                }
                *pdVar4 = dVar18;
                pdVar5 = pdVar4 + 1;
                *(undefined4 *)(pdVar4 + 1) = 0;
                *(undefined4 *)((int)pdVar4 + 0xc) = 0;
              }
              else {
                dVar15 = *pdVar4;
                if (dVar15 <= dVar18) {
                  do {
                    if (dVar18 == dVar15) {
                      iVar13 = *(int *)(pdVar4 + 1);
                      pdVar5 = pdVar4 + 1;
                      goto LAB_001a150e;
                    }
                    piVar10 = (int *)((int)pdVar4 + 0xc);
                    pdVar4 = *(double **)((int)pdVar4 + 0xc);
                    if (pdVar4 == (double *)0x0) goto LAB_001a154c;
                    dVar15 = *pdVar4;
                  } while (dVar15 <= dVar18);
                }
                pdVar3 = malloc(0x10);
                *piVar10 = (int)pdVar3;
                if (pdVar3 == (double *)0x0) goto LAB_001a1602;
                pdVar5 = pdVar3 + 1;
                *pdVar3 = dVar18;
                *(undefined4 *)(pdVar3 + 1) = 0;
                *(double **)((int)pdVar3 + 0xc) = pdVar4;
              }
LAB_001a1448:
              *(double **)pdVar5 = pdVar7;
              local_78 = local_78 + iVar6;
            }
          }
LAB_001a144a:
          local_88 = local_88 + 0x11;
          bVar1 = iVar11 < iVar8;
          iVar11 = iVar11 + 1;
        } while (bVar1);
      }
      local_88 = (double *)*param_4;
    }
    local_74 = local_74 + 8;
    local_60 = local_60 + 1;
    if ((int)local_88 <= local_60) {
      return pdVar2;
    }
  } while( true );
LAB_001a14b0:
  if (iVar13 == 0) goto LAB_001a124e;
  if ((pdVar7[2] < *(double *)(iVar13 + 0x10)) ||
     ((pdVar7[2] == *(double *)(iVar13 + 0x10) && (pdVar7[8] < *(double *)(iVar13 + 0x40))))) {
    *(double **)pdVar5 = pdVar7;
    *(int *)((int)pdVar7 + 0x84) = iVar13;
    local_78 = local_78 + iVar6;
    goto LAB_001a1250;
  }
  pdVar5 = (double *)(iVar13 + 0x84);
  iVar13 = *(int *)(iVar13 + 0x84);
  goto LAB_001a14b0;
LAB_001a150e:
  if (iVar13 == 0) goto LAB_001a1448;
  if ((pdVar7[2] < *(double *)(iVar13 + 0x10)) ||
     ((pdVar7[2] == *(double *)(iVar13 + 0x10) && (pdVar7[8] < *(double *)(iVar13 + 0x40))))) {
    *(double **)pdVar5 = pdVar7;
    *(int *)((int)pdVar7 + 0x84) = iVar13;
    local_78 = local_78 + iVar6;
    goto LAB_001a144a;
  }
  pdVar5 = (double *)(iVar13 + 0x84);
  iVar13 = *(int *)(iVar13 + 0x84);
  goto LAB_001a150e;
}

