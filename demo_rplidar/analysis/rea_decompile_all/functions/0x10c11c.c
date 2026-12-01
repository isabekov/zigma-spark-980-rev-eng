// rea decompile_all
// name: FUN_0010c11c
// address: 0x10c11c
// body: available
// range: 0x10c11c-0x10c307 inclusive
// range: 0x10c312-0x10c31b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c312 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int * FUN_0010c11c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int local_30;
  int local_2c [2];
  
  iVar5 = *param_2;
  iVar7 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar8 = iVar7 - iVar5;
  param_1[2] = 0;
  uVar6 = ((int)uVar8 >> 2) * -0x55555555;
  if (uVar6 == 0) {
    param_1[2] = uVar8;
    iVar5 = 0;
  }
  else {
    if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar8);
    iVar5 = (int)puVar1 + uVar8;
    *param_1 = (int)puVar1;
    param_1[2] = iVar5;
    param_1[1] = (int)puVar1;
    uVar8 = uVar6;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
      }
      uVar8 = uVar8 - 1;
      puVar1 = puVar1 + 3;
    } while (uVar8 != 0);
  }
  param_1[1] = iVar5;
  local_30 = 0;
  if (0 < (int)uVar6) {
    do {
      iVar5 = local_30;
      if (*(int *)(*param_2 + local_30 * 0xc + 4) != *(int *)(*param_2 + local_30 * 0xc)) {
        local_2c[0] = 0;
        do {
          if (iVar5 != local_2c[0]) {
            piVar3 = *(int **)(*param_1 + local_2c[0] * 0xc);
            piVar2 = *(int **)(*param_1 + local_2c[0] * 0xc + 4);
            iVar7 = (int)piVar2 - (int)piVar3;
            if (iVar7 >> 4 < 1) {
LAB_0010c224:
              iVar7 = iVar7 >> 2;
              if (iVar7 == 2) {
LAB_0010c290:
                if (iVar5 != *piVar3) {
                  piVar3 = piVar3 + 1;
LAB_0010c298:
                  if (iVar5 != *piVar3) goto LAB_0010c230;
                }
                goto joined_r0x0010c270;
              }
              if (iVar7 == 3) {
                if (iVar5 == *piVar3) goto joined_r0x0010c270;
                piVar3 = piVar3 + 1;
                goto LAB_0010c290;
              }
              if (iVar7 == 1) goto LAB_0010c298;
            }
            else {
              if (iVar5 != *piVar3) {
                if (iVar5 == piVar3[1]) {
                  piVar3 = piVar3 + 1;
                }
                else if (iVar5 == piVar3[2]) {
                  piVar3 = piVar3 + 2;
                }
                else {
                  if (iVar5 != piVar3[3]) {
                    piVar9 = piVar3 + (iVar7 >> 4) * 4;
                    piVar4 = piVar3;
                    while (piVar3 = piVar4 + 4, piVar9 != piVar3) {
                      if (iVar5 == piVar4[4]) goto joined_r0x0010c270;
                      if (iVar5 == piVar4[5]) {
                        piVar3 = piVar4 + 5;
                        goto joined_r0x0010c270;
                      }
                      if (iVar5 == piVar4[6]) {
                        piVar3 = piVar4 + 6;
                        goto joined_r0x0010c270;
                      }
                      if (iVar5 == piVar4[7]) {
                        piVar3 = piVar4 + 7;
                        goto joined_r0x0010c270;
                      }
                      piVar4 = piVar3;
                    }
                    iVar7 = (int)piVar2 - (int)piVar9;
                    piVar3 = piVar9;
                    goto LAB_0010c224;
                  }
                  piVar3 = piVar3 + 3;
                }
              }
joined_r0x0010c270:
              if (piVar3 != piVar2) goto LAB_0010c24a;
            }
LAB_0010c230:
            iVar5 = FUN_0010bbd0(*param_2 + iVar5 * 0xc,*param_2 + local_2c[0] * 0xc);
            if (iVar5 != 0) {
              iVar7 = *param_1;
              iVar5 = iVar7 + local_30 * 0xc;
              piVar3 = *(int **)(iVar5 + 4);
              if (piVar3 == *(int **)(iVar5 + 8)) {
                FUN_00033a18(iVar5,local_2c);
                iVar7 = *param_1;
              }
              else {
                if (piVar3 != (int *)0x0) {
                  *piVar3 = local_2c[0];
                }
                *(int **)(iVar5 + 4) = piVar3 + 1;
              }
              iVar7 = iVar7 + local_2c[0] * 0xc;
              piVar3 = *(int **)(iVar7 + 4);
              if (piVar3 != *(int **)(iVar7 + 8)) {
                if (piVar3 != (int *)0x0) {
                  *piVar3 = local_30;
                }
                *(int **)(iVar7 + 4) = piVar3 + 1;
                iVar5 = local_30;
                goto LAB_0010c24a;
              }
              FUN_00033a18(iVar7,&local_30);
            }
            iVar5 = local_30;
          }
LAB_0010c24a:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)uVar6);
      }
      local_30 = iVar5 + 1;
    } while (local_30 < (int)uVar6);
  }
  return param_1;
}

