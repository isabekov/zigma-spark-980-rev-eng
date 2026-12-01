// rea decompile_all
// name: FUN_000e34f4
// address: 0xe34f4
// body: available
// range: 0xe34f4-0xe3703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e34f4(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar9 = *param_1;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &DAT_00468cb0;
  }
  uVar1 = *(uint *)(iVar9 + 0x18);
  iVar5 = 0;
  *param_1 = 0;
  uVar8 = 0;
  if (uVar1 != 0) {
LAB_000e3530:
    do {
      iVar4 = *(int *)(iVar9 + 0x1c) + iVar5;
      if ((-1 < *(int *)(iVar4 + 0x20) << 0x1d) ||
         (*(int *)(iVar4 + 4) == *(int *)((int)param_1 + *(int *)(iVar4 + 0x10)))) {
        if (*(int *)(iVar4 + 8) == 2) {
          iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x14));
          uVar6 = *(uint *)((int)param_1 + *(int *)(iVar4 + 0x10));
          if (iVar2 != 0) {
            iVar4 = *(int *)(iVar4 + 0xc);
            if (iVar4 == 0xe) {
              if (uVar6 != 0) {
                piVar7 = (int *)(iVar2 + -4);
                uVar1 = 0;
                do {
                  piVar7 = piVar7 + 1;
                  uVar1 = uVar1 + 1;
                  if (*piVar7 != 0) {
                    (*(code *)param_2[1])(param_2[2],*piVar7);
                  }
                } while (uVar6 != uVar1);
              }
            }
            else if (iVar4 == 0xf) {
              if (uVar6 != 0) {
                iVar4 = iVar2 + 0x44;
                uVar1 = 0;
                do {
                  piVar7 = (int *)(iVar4 + -0x40);
                  uVar1 = uVar1 + 1;
                  HintPreloadData(iVar4);
                  iVar4 = iVar4 + 8;
                  if (*piVar7 != 0) {
                    (*(code *)param_2[1])(param_2[2],*piVar7);
                  }
                } while (uVar6 != uVar1);
              }
            }
            else if ((iVar4 == 0x10) && (uVar6 != 0)) {
              if (uVar6 < 9) {
                uVar1 = 0;
              }
              else {
                uVar3 = 0;
                uVar1 = (uVar6 - 9 & 0xfffffff8) + 8;
                iVar4 = iVar2 + 0x30;
                do {
                  uVar3 = uVar3 + 8;
                  HintPreloadData(iVar4);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x30),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x2c),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x28),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x24),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x20),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x1c),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x18),param_2);
                  FUN_000e34f4(*(undefined4 *)(iVar4 + -0x14),param_2);
                  iVar4 = iVar4 + 0x20;
                } while (uVar3 != uVar1);
              }
              puVar10 = (undefined4 *)(iVar2 + uVar1 * 4);
              do {
                uVar1 = uVar1 + 1;
                FUN_000e34f4(*puVar10,param_2);
                puVar10 = puVar10 + 1;
              } while (uVar1 < uVar6);
            }
LAB_000e35ce:
            (*(code *)param_2[1])(param_2[2],iVar2);
            uVar1 = *(uint *)(iVar9 + 0x18);
          }
        }
        else {
          iVar2 = *(int *)(iVar4 + 0xc);
          if (iVar2 == 0xe) {
            iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x14));
            if ((iVar2 != 0) && (iVar2 != *(int *)(iVar4 + 0x1c))) goto LAB_000e35ce;
          }
          else if (iVar2 == 0xf) {
            iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x14) + 4);
            if ((iVar2 != 0) &&
               ((*(int *)(iVar4 + 0x1c) == 0 || (iVar2 != *(int *)(*(int *)(iVar4 + 0x1c) + 4)))))
            goto LAB_000e35ce;
          }
          else if (((iVar2 == 0x10) &&
                   (iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + 0x14)), iVar2 != 0)) &&
                  (iVar2 != *(int *)(iVar4 + 0x1c))) {
            FUN_000e34f4(iVar2,param_2);
            uVar1 = *(uint *)(iVar9 + 0x18);
            uVar8 = uVar8 + 1;
            iVar5 = iVar5 + 0x30;
            if (uVar1 <= uVar8) break;
            goto LAB_000e3530;
          }
        }
      }
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x30;
    } while (uVar8 < uVar1);
  }
  uVar1 = param_1[1];
  if (uVar1 == 0) {
    iVar9 = param_1[2];
  }
  else {
    iVar9 = param_1[2];
    uVar8 = 0;
    do {
      iVar5 = uVar8 * 0x10;
      uVar8 = uVar8 + 1;
      iVar5 = *(int *)(iVar9 + iVar5 + 0xc);
      if (iVar5 != 0) {
        (*(code *)param_2[1])(param_2[2],iVar5);
        uVar1 = param_1[1];
        iVar9 = param_1[2];
      }
    } while (uVar8 < uVar1);
  }
  if (iVar9 != 0) {
    (*(code *)param_2[1])(param_2[2],iVar9);
  }
                    /* WARNING: Could not recover jumptable at 0x000e35b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[1])(param_2[2],param_1);
  return;
}

