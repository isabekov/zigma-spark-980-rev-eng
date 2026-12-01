// rea decompile_all
// name: FUN_001ae510
// address: 0x1ae510
// body: available
// range: 0x1ae510-0x1ae7b5 inclusive
// range: 0x1ae7d6-0x1ae7d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ae794 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae7d6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae510(int *param_1,double *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  size_t __n;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  undefined4 local_84;
  undefined8 local_80;
  uint local_78;
  uint local_74;
  undefined1 local_70 [20];
  undefined1 *local_5c;
  int *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int *local_30;
  uint local_2c;
  
  uVar8 = param_1[5];
  local_78 = 0;
  local_80 = -INFINITY;
  local_74 = 5;
  if (uVar8 == 0) {
    dVar13 = *(double *)*param_1;
    param_3[1] = *param_3;
    if (dVar13 < -1.79769313486232e+308) {
      dVar13 = -INFINITY;
    }
    *param_2 = dVar13;
  }
  else {
    iVar5 = param_1[6];
    local_5c = local_70;
    FUN_001a7bd8(param_3,uVar8);
    local_84 = 0;
    local_50 = 0;
    local_54 = param_1;
    FUN_001ab300(&local_4c,uVar8,&local_84);
    local_2c = uVar8;
    if (iVar5 != 0) {
      iVar11 = 0;
LAB_001ae59e:
      do {
        uVar8 = param_1[5];
        iVar10 = 0;
        if (uVar8 != 0) {
          if (uVar8 < 9) {
            iVar10 = 0;
            uVar9 = 0;
            piVar2 = local_30;
          }
          else {
            iVar10 = 0;
            uVar12 = 0;
            uVar9 = (uVar8 - 9 & 0xfffffff8) + 8;
            piVar1 = (int *)param_1[4];
            piVar6 = local_30;
            do {
              piVar2 = piVar6 + 8;
              uVar12 = uVar12 + 8;
              HintPreloadData(piVar6 + 0x14);
              iVar10 = iVar10 + piVar6[7] * piVar1[7] +
                                piVar6[6] * piVar1[6] +
                                piVar6[5] * piVar1[5] +
                                piVar6[4] * piVar1[4] +
                                piVar6[3] * piVar1[3] +
                                piVar6[2] * piVar1[2] + *piVar1 * *piVar6 + piVar6[1] * piVar1[1];
              piVar1 = piVar1 + 8;
              piVar6 = piVar2;
            } while (uVar12 != uVar9);
          }
          piVar2 = piVar2 + -1;
          piVar6 = (int *)param_1[4] + uVar9;
          do {
            uVar9 = uVar9 + 1;
            piVar2 = piVar2 + 1;
            iVar10 = *piVar2 * *piVar6 + iVar10;
            piVar6 = piVar6 + 1;
          } while (uVar9 < uVar8);
          iVar10 = iVar10 * 8;
        }
        iVar7 = *param_1;
        dVar13 = *(double *)(iVar10 + iVar7);
        if (local_80 < dVar13) {
          if (local_4c < 6) {
            local_78 = local_4c;
            __n = local_4c << 2;
            local_5c = local_70;
            if (__n != 0) goto LAB_001ae79e;
            local_80 = dVar13;
          }
          else {
            if (local_78 < 6) {
              if (0x1ffffffe < local_4c) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
            }
            else {
              if (local_5c != (undefined1 *)0x0) {
                operator_delete__(local_5c);
              }
              if (0x1ffffffe < local_4c) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
            }
            local_5c = operator_new__(local_4c << 2);
            local_78 = local_4c;
            local_74 = local_4c;
            __n = local_4c << 2;
            if (__n != 0) {
LAB_001ae79e:
              local_78 = local_4c;
              memmove(local_5c,local_30,__n);
            }
            dVar13 = *(double *)(iVar10 + iVar7);
            if (local_80 < dVar13) {
              local_80 = dVar13;
            }
          }
        }
        if (local_2c != 0) {
          iVar7 = local_54[2];
          iVar10 = *local_30;
          piVar2 = local_30;
          if ((iVar10 == *(int *)(iVar7 + local_50 * 4) + -1) && (local_2c != 1)) {
            uVar8 = 0;
            do {
              *piVar2 = 0;
              uVar8 = uVar8 + 1;
              if (local_2c <= uVar8) goto LAB_001ae6be;
              piVar2 = piVar2 + 1;
              iVar10 = *piVar2;
            } while ((iVar10 == *(int *)(iVar7 + (local_50 + uVar8) * 4) + -1) &&
                    (local_2c - 1 != uVar8));
          }
          iVar11 = iVar11 + 1;
          *piVar2 = iVar10 + 1;
          if (iVar11 == iVar5) break;
          goto LAB_001ae59e;
        }
LAB_001ae6be:
        iVar11 = iVar11 + 1;
      } while (iVar11 != iVar5);
    }
    FUN_001a7bd8(param_3,local_78);
    if (local_78 != 0) {
      uVar8 = 0;
      puVar4 = (undefined4 *)(local_5c + -4);
      puVar3 = (undefined4 *)(*param_3 + -4);
      do {
        puVar4 = puVar4 + 1;
        uVar8 = uVar8 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar4;
      } while (uVar8 < local_78);
    }
    if ((5 < local_48) && (local_30 != (int *)0x0)) {
      operator_delete__(local_30);
    }
    *(undefined4 *)param_2 = (undefined4)local_80;
    *(undefined4 *)((int)param_2 + 4) = local_80._4_4_;
    if ((5 < local_74) && (local_5c != (undefined1 *)0x0)) {
      operator_delete__(local_5c);
      return;
    }
  }
  return;
}

