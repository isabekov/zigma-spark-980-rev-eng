// rea decompile_all
// name: FUN_001b473c
// address: 0x1b473c
// body: available
// range: 0x1b473c-0x1b55e3 inclusive
// range: 0x1b563c-0x1b563f inclusive
// range: 0x1b5666-0x1b5669 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b563c to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5666 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001b473c(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint *param_6)

{
  char cVar1;
  int ****ppppiVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  int ***pppiVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int ***pppiVar13;
  int ***pppiVar14;
  int ****ppppiVar15;
  int ****ppppiVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int local_174;
  int local_154;
  uint local_124;
  uint local_120;
  int ***local_11c [8];
  int ****local_fc;
  int ****local_f8;
  int ***local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 local_dc;
  int ***local_d8;
  int ***local_d4;
  undefined1 auStack_d0 [4];
  uint local_cc;
  int *local_b4;
  undefined1 auStack_b0 [4];
  uint local_ac;
  int *local_94;
  undefined1 auStack_90 [4];
  uint local_8c;
  void *local_80;
  undefined1 auStack_7c [4];
  uint local_78;
  void *local_6c;
  uint local_68;
  uint local_64;
  undefined1 local_60 [20];
  undefined1 *local_4c;
  uint local_48;
  uint local_44;
  undefined1 local_40 [20];
  undefined1 *local_2c;
  
  if ((void *)*param_3 != (void *)0x0) {
    operator_delete((void *)*param_3);
    *param_3 = 0;
  }
  local_f4 = (int ***)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 1;
  local_dc = 1;
  FUN_001a85a4(param_3 + 1,&local_f8);
  operator_delete(local_f4);
  local_11c[1] = (int ***)0x0;
  local_11c[2] = (int ***)0x5;
  *param_3 = 0;
  local_fc = (int ****)((int)local_11c + 0xc);
  FUN_001b3048(param_4,param_5,param_6,param_1,param_2,(int ****)((int)local_11c + 4U));
  local_f8 = (int ****)0x0;
  local_f4 = (int ***)0x0;
  FUN_001b3e30(param_3,local_fc,local_fc + (int)local_11c[1],&local_f8);
  pppiVar13 = local_11c[1];
  uVar17 = param_1[5];
  uVar7 = param_2[5];
  iVar9 = param_3[6];
  if (uVar17 != 0 && uVar7 != 0) {
    local_11c[0] = (int ***)0x0;
    local_f8 = local_fc;
    local_f4 = local_11c[1];
    FUN_001ab300(&local_f0,*param_6,local_11c);
    local_11c[0] = (int ***)0x0;
    FUN_001ab300(auStack_d0,param_4[1] - *param_4 >> 2,local_11c);
    local_11c[0] = (int ***)0x0;
    FUN_001ab300(auStack_b0,param_5[1] - *param_5 >> 2,local_11c);
    local_11c[0] = (int ***)((uint)local_11c[0] & 0xffffff00);
    FUN_001b35f0(auStack_90,*param_6,local_11c);
    local_11c[0] = (int ***)((uint)local_11c[0] & 0xffffff00);
    FUN_001b35f0(auStack_7c,*param_6,local_11c);
    local_68 = *param_6;
    local_64 = local_68;
    if (local_68 < 5) {
      local_64 = 5;
    }
    if (local_68 < 6) {
      local_4c = local_60;
      local_48 = local_68;
      local_44 = local_64;
LAB_001b4e8c:
      local_2c = local_40;
    }
    else {
      if (0x1ffffffe < local_68) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_4c = operator_new__(local_68 << 2);
      local_48 = *param_6;
      local_44 = local_48;
      if (local_48 < 5) {
        local_44 = 5;
      }
      if (local_48 < 6) goto LAB_001b4e8c;
      if (0x1ffffffe < local_48) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_2c = operator_new__(local_48 << 2);
    }
    if (local_f4 != (int ***)0x0) {
      iVar19 = *param_4;
      uVar17 = 0;
      iVar11 = param_4[1];
      uVar7 = 0;
      iVar12 = *param_5;
      pppiVar13 = (int ***)0x0;
      iVar10 = param_5[1];
      do {
        if ((uVar7 < (uint)(iVar11 - iVar19 >> 2)) &&
           (*(int *)(param_6[7] + (int)pppiVar13 * 4) == *(int *)(iVar19 + uVar7 * 4))) {
          *(undefined1 *)((int)local_80 + (int)pppiVar13) = 1;
          *(uint *)(local_4c + (int)pppiVar13 * 4) = uVar7;
          uVar7 = uVar7 + 1;
        }
        if ((uVar17 < (uint)(iVar10 - iVar12 >> 2)) &&
           (*(int *)(param_6[7] + (int)pppiVar13 * 4) == *(int *)(iVar12 + uVar17 * 4))) {
          *(undefined1 *)((int)local_6c + (int)pppiVar13) = 1;
          *(uint *)(local_2c + (int)pppiVar13 * 4) = uVar17;
          uVar17 = uVar17 + 1;
        }
        pppiVar13 = (int ***)((int)pppiVar13 + 1);
      } while (pppiVar13 < local_f4);
    }
    if (iVar9 != 0) {
      iVar10 = *param_2;
      local_154 = 0;
      iVar11 = *param_1;
      iVar12 = *param_3;
      do {
        uVar7 = param_3[5];
        iVar19 = 0;
        if (uVar7 != 0) {
          if (uVar7 < 9) {
            iVar19 = 0;
            uVar17 = 0;
            pppiVar13 = local_d4;
          }
          else {
            iVar19 = 0;
            uVar23 = 0;
            uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
            piVar4 = (int *)param_3[4];
            pppiVar14 = local_d4;
            do {
              pppiVar13 = pppiVar14 + 8;
              uVar23 = uVar23 + 8;
              HintPreloadData(pppiVar14 + 0x14);
              iVar19 = iVar19 + (int)pppiVar14[7] * piVar4[7] +
                                (int)pppiVar14[6] * piVar4[6] +
                                (int)pppiVar14[5] * piVar4[5] +
                                (int)pppiVar14[4] * piVar4[4] +
                                (int)pppiVar14[3] * piVar4[3] +
                                (int)pppiVar14[2] * piVar4[2] +
                                *piVar4 * (int)*pppiVar14 + (int)pppiVar14[1] * piVar4[1];
              piVar4 = piVar4 + 8;
              pppiVar14 = pppiVar13;
            } while (uVar17 != uVar23);
          }
          pppiVar13 = pppiVar13 + -1;
          piVar4 = (int *)param_3[4] + uVar17;
          do {
            uVar17 = uVar17 + 1;
            pppiVar13 = pppiVar13 + 1;
            iVar19 = (int)*pppiVar13 * *piVar4 + iVar19;
            piVar4 = piVar4 + 1;
          } while (uVar17 < uVar7);
          iVar19 = iVar19 * 8;
        }
        uVar7 = param_1[5];
        iVar20 = 0;
        if (uVar7 != 0) {
          if (uVar7 < 9) {
            uVar17 = 0;
            iVar20 = 0;
            piVar4 = local_b4;
          }
          else {
            uVar23 = 0;
            iVar20 = 0;
            uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
            piVar5 = (int *)param_1[4];
            piVar22 = local_b4;
            do {
              piVar4 = piVar22 + 8;
              uVar23 = uVar23 + 8;
              HintPreloadData(piVar22 + 0x14);
              iVar20 = iVar20 + piVar22[7] * piVar5[7] +
                                piVar22[6] * piVar5[6] +
                                piVar22[5] * piVar5[5] +
                                piVar22[4] * piVar5[4] +
                                piVar22[3] * piVar5[3] +
                                piVar22[2] * piVar5[2] + *piVar22 * *piVar5 + piVar22[1] * piVar5[1]
              ;
              piVar5 = piVar5 + 8;
              piVar22 = piVar4;
            } while (uVar23 != uVar17);
          }
          piVar4 = piVar4 + -1;
          piVar22 = (int *)param_1[4] + uVar17;
          do {
            uVar17 = uVar17 + 1;
            piVar4 = piVar4 + 1;
            iVar20 = *piVar4 * *piVar22 + iVar20;
            piVar22 = piVar22 + 1;
          } while (uVar17 < uVar7);
          iVar20 = iVar20 * 8;
        }
        uVar7 = param_2[5];
        iVar21 = 0;
        if (uVar7 != 0) {
          if (uVar7 < 9) {
            uVar17 = 0;
            iVar21 = 0;
            piVar4 = local_94;
          }
          else {
            uVar23 = 0;
            iVar21 = 0;
            uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
            piVar5 = (int *)param_2[4];
            piVar22 = local_94;
            do {
              piVar4 = piVar22 + 8;
              uVar23 = uVar23 + 8;
              HintPreloadData(piVar22 + 0x14);
              iVar21 = iVar21 + piVar22[7] * piVar5[7] +
                                piVar22[6] * piVar5[6] +
                                piVar22[5] * piVar5[5] +
                                piVar22[4] * piVar5[4] +
                                piVar22[3] * piVar5[3] +
                                piVar22[2] * piVar5[2] + *piVar22 * *piVar5 + piVar22[1] * piVar5[1]
              ;
              piVar5 = piVar5 + 8;
              piVar22 = piVar4;
            } while (uVar23 != uVar17);
          }
          piVar4 = piVar4 + -1;
          piVar22 = (int *)param_2[4] + uVar17;
          do {
            uVar17 = uVar17 + 1;
            piVar4 = piVar4 + 1;
            iVar21 = *piVar4 * *piVar22 + iVar21;
            piVar22 = piVar22 + 1;
          } while (uVar17 < uVar7);
          iVar21 = iVar21 * 8;
        }
        *(double *)(iVar12 + iVar19) = *(double *)(iVar21 + iVar10) + *(double *)(iVar11 + iVar20);
        if (local_f4 != (int ***)0x0) {
          ppiVar3 = *local_d4;
          pppiVar13 = local_d4;
          if (ppiVar3 == (int **)((int)*local_f8 + -1)) {
            pcVar18 = (char *)((int)local_80 + -1);
            pcVar6 = (char *)((int)local_6c + -1);
            pppiVar14 = (int ***)0x0;
            ppppiVar16 = local_f8;
            do {
              pcVar18 = pcVar18 + 1;
              cVar1 = *pcVar18;
              *pppiVar13 = (int **)0x0;
              if (cVar1 != '\0') {
                local_b4[*(int *)(local_4c + (int)pppiVar14 * 4)] = 0;
              }
              pcVar6 = pcVar6 + 1;
              if (*pcVar6 != '\0') {
                local_94[*(int *)(local_2c + (int)pppiVar14 * 4)] = 0;
              }
              pppiVar14 = (int ***)((int)pppiVar14 + 1);
              if (local_f4 <= pppiVar14) goto LAB_001b5210;
              ppppiVar16 = ppppiVar16 + 1;
              iVar19 = (int)pppiVar14 * 4;
              pppiVar13 = pppiVar13 + 1;
              ppiVar3 = *pppiVar13;
            } while (ppiVar3 == (int **)((int)*ppppiVar16 + -1));
          }
          else {
            iVar19 = 0;
            pppiVar14 = (int ***)0x0;
          }
          cVar1 = *(char *)((int)local_80 + (int)pppiVar14);
          *pppiVar13 = (int **)((int)ppiVar3 + 1);
          if (cVar1 != '\0') {
            local_b4[*(int *)(local_4c + iVar19)] = local_b4[*(int *)(local_4c + iVar19)] + 1;
          }
          if (*(char *)((int)local_6c + (int)pppiVar14) != '\0') {
            local_94[*(int *)(local_2c + iVar19)] = local_94[*(int *)(local_2c + iVar19)] + 1;
          }
        }
LAB_001b5210:
        local_154 = local_154 + 1;
      } while (local_154 != iVar9);
    }
    if (5 < local_44) {
      operator_delete__(local_2c);
    }
    if ((5 < local_64) && (local_4c != (undefined1 *)0x0)) {
      operator_delete__(local_4c);
    }
    if ((5 < local_78) && (local_6c != (void *)0x0)) {
      operator_delete__(local_6c);
    }
    if ((5 < local_8c) && (local_80 != (void *)0x0)) {
      operator_delete__(local_80);
    }
    if ((5 < local_ac) && (local_94 != (int *)0x0)) {
      operator_delete__(local_94);
    }
    local_d8 = local_d4;
    uVar7 = local_ec;
    if ((5 < local_cc) && (local_b4 != (int *)0x0)) {
      operator_delete__(local_b4);
      local_d8 = local_d4;
      uVar7 = local_ec;
    }
  }
  else {
    local_11c[0] = (int ***)(uVar7 | uVar17);
    if (local_11c[0] == (int ***)0x0) {
      ppppiVar16 = local_11c;
      local_f8 = (int ****)0x0;
      local_f4 = (int ***)0x0;
      FUN_001b3aa0(param_3,ppppiVar16,(int ****)((int)local_11c + 4U),&local_f8);
      uVar7 = param_3[5];
      iVar9 = 0;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          iVar9 = 0;
          uVar17 = 0;
          ppppiVar15 = ppppiVar16;
        }
        else {
          iVar9 = 0;
          uVar23 = 0;
          uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
          piVar4 = (int *)param_3[4];
          ppppiVar2 = (int ****)&local_fc;
          do {
            ppppiVar15 = ppppiVar2;
            uVar23 = uVar23 + 8;
            HintPreloadData(ppppiVar15 + 0xc);
            iVar9 = iVar9 + piVar4[7] * (int)ppppiVar15[-1] +
                            piVar4[6] * (int)ppppiVar15[-2] +
                            piVar4[5] * (int)ppppiVar15[-3] +
                            piVar4[4] * (int)ppppiVar15[-4] +
                            piVar4[3] * (int)ppppiVar15[-5] +
                            piVar4[2] * (int)ppppiVar15[-6] +
                            *piVar4 * (int)ppppiVar15[-8] + piVar4[1] * (int)ppppiVar15[-7];
            piVar4 = piVar4 + 8;
            ppppiVar2 = ppppiVar15 + 8;
          } while (uVar23 != uVar17);
        }
        ppppiVar15 = ppppiVar15 + -1;
        piVar4 = (int *)param_3[4] + uVar17;
        do {
          uVar17 = uVar17 + 1;
          ppppiVar15 = ppppiVar15 + 1;
          iVar9 = (int)*ppppiVar15 * *piVar4 + iVar9;
          piVar4 = piVar4 + 1;
        } while (uVar17 < uVar7);
        iVar9 = iVar9 * 8;
      }
      uVar7 = param_1[5];
      iVar10 = 0;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          iVar10 = 0;
          uVar17 = 0;
          ppppiVar15 = ppppiVar16;
        }
        else {
          iVar10 = 0;
          uVar23 = 0;
          uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
          piVar4 = (int *)param_1[4];
          ppppiVar2 = (int ****)&local_fc;
          do {
            ppppiVar15 = ppppiVar2;
            uVar23 = uVar23 + 8;
            HintPreloadData(ppppiVar15 + 0xc);
            iVar10 = iVar10 + piVar4[7] * (int)ppppiVar15[-1] +
                              (int)ppppiVar15[-2] * piVar4[6] +
                              piVar4[5] * (int)ppppiVar15[-3] +
                              (int)ppppiVar15[-4] * piVar4[4] +
                              piVar4[3] * (int)ppppiVar15[-5] +
                              (int)ppppiVar15[-6] * piVar4[2] +
                              *piVar4 * (int)ppppiVar15[-8] + piVar4[1] * (int)ppppiVar15[-7];
            piVar4 = piVar4 + 8;
            ppppiVar2 = ppppiVar15 + 8;
          } while (uVar23 != uVar17);
        }
        ppppiVar15 = ppppiVar15 + -1;
        piVar4 = (int *)param_1[4] + uVar17;
        do {
          uVar17 = uVar17 + 1;
          ppppiVar15 = ppppiVar15 + 1;
          iVar10 = (int)*ppppiVar15 * *piVar4 + iVar10;
          piVar4 = piVar4 + 1;
        } while (uVar17 < uVar7);
        iVar10 = iVar10 * 8;
      }
      uVar7 = param_2[5];
      iVar11 = 0;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          iVar11 = 0;
          uVar17 = 0;
        }
        else {
          iVar11 = 0;
          uVar23 = 0;
          uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
          piVar4 = (int *)param_2[4];
          ppppiVar15 = (int ****)&local_fc;
          do {
            ppppiVar16 = ppppiVar15;
            uVar23 = uVar23 + 8;
            HintPreloadData(ppppiVar16 + 0xc);
            iVar11 = iVar11 + (int)ppppiVar16[-1] * piVar4[7] +
                              (int)ppppiVar16[-2] * piVar4[6] +
                              (int)ppppiVar16[-3] * piVar4[5] +
                              (int)ppppiVar16[-4] * piVar4[4] +
                              (int)ppppiVar16[-5] * piVar4[3] +
                              (int)ppppiVar16[-6] * piVar4[2] +
                              *piVar4 * (int)ppppiVar16[-8] + (int)ppppiVar16[-7] * piVar4[1];
            piVar4 = piVar4 + 8;
            ppppiVar15 = ppppiVar16 + 8;
          } while (uVar23 != uVar17);
        }
        ppppiVar16 = ppppiVar16 + -1;
        piVar4 = (int *)param_2[4] + uVar17;
        do {
          uVar17 = uVar17 + 1;
          ppppiVar16 = ppppiVar16 + 1;
          iVar11 = (int)*ppppiVar16 * *piVar4 + iVar11;
          piVar4 = piVar4 + 1;
        } while (uVar17 < uVar7);
        iVar11 = iVar11 * 8;
      }
      *(double *)(*param_3 + iVar9) =
           *(double *)(iVar11 + *param_2) + *(double *)(*param_1 + iVar10);
      goto LAB_001b4dfa;
    }
    if (uVar17 == 0) {
      local_f8 = local_fc;
      local_124 = uVar17;
      FUN_001ab300(&local_f4,local_11c[1],&local_124);
      local_d4 = pppiVar13;
      local_11c[0] = (int ***)0x0;
      if (iVar9 != 0) {
        local_174 = 0;
        iVar10 = *param_2;
        iVar11 = *param_1;
        iVar12 = *param_3;
        do {
          uVar7 = param_3[5];
          iVar19 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar19 = 0;
              uVar17 = 0;
              pppiVar14 = local_d8;
            }
            else {
              iVar19 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)param_3[4];
              pppiVar8 = local_d8;
              do {
                pppiVar14 = pppiVar8 + 8;
                uVar23 = uVar23 + 8;
                HintPreloadData(pppiVar8 + 0x14);
                iVar19 = iVar19 + piVar4[7] * (int)pppiVar8[7] +
                                  piVar4[6] * (int)pppiVar8[6] +
                                  piVar4[5] * (int)pppiVar8[5] +
                                  piVar4[4] * (int)pppiVar8[4] +
                                  piVar4[3] * (int)pppiVar8[3] +
                                  piVar4[2] * (int)pppiVar8[2] +
                                  *piVar4 * (int)*pppiVar8 + piVar4[1] * (int)pppiVar8[1];
                piVar4 = piVar4 + 8;
                pppiVar8 = pppiVar14;
              } while (uVar23 != uVar17);
            }
            pppiVar14 = pppiVar14 + -1;
            piVar4 = (int *)param_3[4] + uVar17;
            do {
              uVar17 = uVar17 + 1;
              pppiVar14 = pppiVar14 + 1;
              iVar19 = (int)*pppiVar14 * *piVar4 + iVar19;
              piVar4 = piVar4 + 1;
            } while (uVar17 < uVar7);
            iVar19 = iVar19 * 8;
          }
          uVar7 = param_1[5];
          iVar20 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar20 = 0;
              uVar17 = 0;
              ppppiVar16 = local_11c;
            }
            else {
              iVar20 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)param_1[4];
              ppppiVar15 = (int ****)&local_fc;
              do {
                ppppiVar16 = ppppiVar15;
                uVar23 = uVar23 + 8;
                HintPreloadData(ppppiVar16 + 0xc);
                iVar20 = iVar20 + piVar4[7] * (int)ppppiVar16[-1] +
                                  piVar4[6] * (int)ppppiVar16[-2] +
                                  piVar4[5] * (int)ppppiVar16[-3] +
                                  piVar4[4] * (int)ppppiVar16[-4] +
                                  piVar4[3] * (int)ppppiVar16[-5] +
                                  piVar4[2] * (int)ppppiVar16[-6] +
                                  *piVar4 * (int)ppppiVar16[-8] + piVar4[1] * (int)ppppiVar16[-7];
                piVar4 = piVar4 + 8;
                ppppiVar15 = ppppiVar16 + 8;
              } while (uVar23 != uVar17);
            }
            ppppiVar16 = ppppiVar16 + -1;
            piVar4 = (int *)param_1[4] + uVar17;
            do {
              uVar17 = uVar17 + 1;
              ppppiVar16 = ppppiVar16 + 1;
              iVar20 = (int)*ppppiVar16 * *piVar4 + iVar20;
              piVar4 = piVar4 + 1;
            } while (uVar17 < uVar7);
            iVar20 = iVar20 * 8;
          }
          uVar7 = param_2[5];
          iVar21 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar21 = 0;
              uVar17 = 0;
              pppiVar14 = local_d8;
            }
            else {
              iVar21 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)param_2[4];
              pppiVar8 = local_d8;
              do {
                pppiVar14 = pppiVar8 + 8;
                uVar23 = uVar23 + 8;
                HintPreloadData(pppiVar8 + 0x14);
                iVar21 = iVar21 + piVar4[7] * (int)pppiVar8[7] +
                                  piVar4[6] * (int)pppiVar8[6] +
                                  piVar4[5] * (int)pppiVar8[5] +
                                  piVar4[4] * (int)pppiVar8[4] +
                                  piVar4[3] * (int)pppiVar8[3] +
                                  piVar4[2] * (int)pppiVar8[2] +
                                  *piVar4 * (int)*pppiVar8 + piVar4[1] * (int)pppiVar8[1];
                piVar4 = piVar4 + 8;
                pppiVar8 = pppiVar14;
              } while (uVar23 != uVar17);
            }
            pppiVar14 = pppiVar14 + -1;
            piVar4 = (int *)param_2[4] + uVar17;
            do {
              uVar17 = uVar17 + 1;
              pppiVar14 = pppiVar14 + 1;
              iVar21 = (int)*pppiVar14 * *piVar4 + iVar21;
              piVar4 = piVar4 + 1;
            } while (uVar17 < uVar7);
            iVar21 = iVar21 * 8;
          }
          *(double *)(iVar12 + iVar19) = *(double *)(iVar21 + iVar10) + *(double *)(iVar11 + iVar20)
          ;
          if (pppiVar13 != (int ***)0x0) {
            ppiVar3 = *local_d8;
            pppiVar14 = local_d8;
            if ((ppiVar3 == (int **)((int)*local_f8 + -1)) && (pppiVar13 != (int ***)0x1)) {
              pppiVar8 = (int ***)0x0;
              ppppiVar16 = local_f8;
              do {
                pppiVar8 = (int ***)((int)pppiVar8 + 1);
                *pppiVar14 = (int **)0x0;
                if (pppiVar13 <= pppiVar8) goto LAB_001b4adc;
                ppppiVar16 = ppppiVar16 + 1;
                pppiVar14 = pppiVar14 + 1;
                ppiVar3 = *pppiVar14;
              } while ((ppiVar3 == (int **)((int)*ppppiVar16 + -1)) &&
                      ((int ***)((int)pppiVar13 + -1) != pppiVar8));
            }
            *pppiVar14 = (int **)((int)ppiVar3 + 1);
          }
LAB_001b4adc:
          local_174 = local_174 + 1;
        } while (local_174 != iVar9);
      }
    }
    else {
      local_f8 = local_fc;
      local_120 = (uint)(uVar17 != 0 && uVar7 != 0);
      FUN_001ab300(&local_f4,local_11c[1],&local_120);
      local_d4 = pppiVar13;
      local_11c[0] = (int ***)0x0;
      if (iVar9 != 0) {
        local_174 = 0;
        iVar10 = *param_2;
        iVar11 = *param_1;
        iVar12 = *param_3;
        do {
          uVar7 = param_3[5];
          iVar19 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar19 = 0;
              uVar17 = 0;
              pppiVar14 = local_d8;
            }
            else {
              iVar19 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)param_3[4];
              pppiVar8 = local_d8;
              do {
                pppiVar14 = pppiVar8 + 8;
                uVar23 = uVar23 + 8;
                HintPreloadData(pppiVar8 + 0x14);
                iVar19 = iVar19 + piVar4[7] * (int)pppiVar8[7] +
                                  piVar4[6] * (int)pppiVar8[6] +
                                  piVar4[5] * (int)pppiVar8[5] +
                                  piVar4[4] * (int)pppiVar8[4] +
                                  piVar4[3] * (int)pppiVar8[3] +
                                  piVar4[2] * (int)pppiVar8[2] +
                                  *piVar4 * (int)*pppiVar8 + piVar4[1] * (int)pppiVar8[1];
                piVar4 = piVar4 + 8;
                pppiVar8 = pppiVar14;
              } while (uVar23 != uVar17);
            }
            pppiVar14 = pppiVar14 + -1;
            piVar4 = (int *)param_3[4] + uVar17;
            do {
              uVar17 = uVar17 + 1;
              pppiVar14 = pppiVar14 + 1;
              iVar19 = (int)*pppiVar14 * *piVar4 + iVar19;
              piVar4 = piVar4 + 1;
            } while (uVar17 < uVar7);
            iVar19 = iVar19 * 8;
          }
          uVar7 = param_1[5];
          iVar20 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar20 = 0;
              uVar17 = 0;
              pppiVar14 = local_d8;
            }
            else {
              iVar20 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)param_1[4];
              pppiVar8 = local_d8;
              do {
                pppiVar14 = pppiVar8 + 8;
                uVar23 = uVar23 + 8;
                HintPreloadData(pppiVar8 + 0x14);
                iVar20 = iVar20 + piVar4[7] * (int)pppiVar8[7] +
                                  piVar4[6] * (int)pppiVar8[6] +
                                  piVar4[5] * (int)pppiVar8[5] +
                                  piVar4[4] * (int)pppiVar8[4] +
                                  piVar4[3] * (int)pppiVar8[3] +
                                  piVar4[2] * (int)pppiVar8[2] +
                                  *piVar4 * (int)*pppiVar8 + piVar4[1] * (int)pppiVar8[1];
                piVar4 = piVar4 + 8;
                pppiVar8 = pppiVar14;
              } while (uVar23 != uVar17);
            }
            pppiVar14 = pppiVar14 + -1;
            piVar4 = (int *)param_1[4] + uVar17;
            do {
              uVar17 = uVar17 + 1;
              pppiVar14 = pppiVar14 + 1;
              iVar20 = (int)*pppiVar14 * *piVar4 + iVar20;
              piVar4 = piVar4 + 1;
            } while (uVar17 < uVar7);
            iVar20 = iVar20 * 8;
          }
          uVar7 = param_2[5];
          iVar21 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar21 = 0;
              uVar17 = 0;
              ppppiVar16 = local_11c;
            }
            else {
              iVar21 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)param_2[4];
              ppppiVar15 = (int ****)&local_fc;
              do {
                ppppiVar16 = ppppiVar15;
                uVar23 = uVar23 + 8;
                HintPreloadData(ppppiVar16 + 0xc);
                iVar21 = iVar21 + piVar4[7] * (int)ppppiVar16[-1] +
                                  piVar4[6] * (int)ppppiVar16[-2] +
                                  piVar4[5] * (int)ppppiVar16[-3] +
                                  piVar4[4] * (int)ppppiVar16[-4] +
                                  piVar4[3] * (int)ppppiVar16[-5] +
                                  piVar4[2] * (int)ppppiVar16[-6] +
                                  *piVar4 * (int)ppppiVar16[-8] + piVar4[1] * (int)ppppiVar16[-7];
                piVar4 = piVar4 + 8;
                ppppiVar15 = ppppiVar16 + 8;
              } while (uVar23 != uVar17);
            }
            ppppiVar16 = ppppiVar16 + -1;
            piVar4 = (int *)param_2[4] + uVar17;
            do {
              uVar17 = uVar17 + 1;
              ppppiVar16 = ppppiVar16 + 1;
              iVar21 = (int)*ppppiVar16 * *piVar4 + iVar21;
              piVar4 = piVar4 + 1;
            } while (uVar17 < uVar7);
            iVar21 = iVar21 * 8;
          }
          *(double *)(iVar12 + iVar19) = *(double *)(iVar21 + iVar10) + *(double *)(iVar11 + iVar20)
          ;
          if (pppiVar13 != (int ***)0x0) {
            ppiVar3 = *local_d8;
            pppiVar14 = local_d8;
            if (((int **)((int)*local_f8 + -1) == ppiVar3) && (pppiVar13 != (int ***)0x1)) {
              pppiVar8 = (int ***)0x0;
              ppppiVar16 = local_f8;
              do {
                pppiVar8 = (int ***)((int)pppiVar8 + 1);
                *pppiVar14 = (int **)0x0;
                if (pppiVar13 <= pppiVar8) goto LAB_001b4dca;
                ppppiVar16 = ppppiVar16 + 1;
                pppiVar14 = pppiVar14 + 1;
                ppiVar3 = *pppiVar14;
              } while ((ppiVar3 == (int **)((int)*ppppiVar16 + -1)) &&
                      ((int ***)((int)pppiVar13 + -1) != pppiVar8));
            }
            *pppiVar14 = (int **)((int)ppiVar3 + 1);
          }
LAB_001b4dca:
          local_174 = local_174 + 1;
        } while (iVar9 != local_174);
      }
    }
    local_11c[0] = (int ***)0x0;
    local_d4 = pppiVar13;
    uVar7 = local_f0;
  }
  if ((5 < uVar7) && (local_d8 != (int ***)0x0)) {
    operator_delete__(local_d8);
  }
LAB_001b4dfa:
  if (((int ***)0x5 < local_11c[2]) && (local_fc != (int ****)0x0)) {
    operator_delete__(local_fc);
  }
  return;
}

