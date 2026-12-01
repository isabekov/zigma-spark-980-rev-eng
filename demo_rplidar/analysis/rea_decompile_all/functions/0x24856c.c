// rea decompile_all
// name: FUN_0024856c
// address: 0x24856c
// body: available
// range: 0x24856c-0x248721 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024856c(int param_1,int *param_2,int *param_3,undefined4 param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int **local_70;
  int **local_4c;
  int *local_48;
  int *local_44;
  int **local_40;
  int **local_3c;
  int *local_34;
  int *local_30;
  
  iVar1 = thunk_FUN_00240328();
  if (iVar1 == 0) {
    FUN_00240408(&local_40,param_1,param_2);
    FUN_00240408(&local_34,param_1,param_3);
    piVar7 = local_34;
    if (local_3c != local_40) {
      iVar1 = param_1 + 0x7c;
      local_70 = local_40;
      do {
        piVar8 = local_30;
        ppiVar4 = local_70 + 1;
        piVar9 = *local_70;
        if (local_30 != piVar7) {
          do {
            piVar6 = piVar7 + 1;
            local_44 = (int *)*piVar7;
            if ((int)local_44 < (int)piVar9) {
              local_48 = local_44;
              local_44 = piVar9;
            }
            else {
              local_48 = piVar9;
            }
            iVar2 = *(int *)(param_1 + 0x80);
            iVar3 = iVar1;
            if (*(int *)(param_1 + 0x80) == 0) {
LAB_0024868c:
              local_4c = &local_48;
              iVar3 = FUN_00248328(param_1 + 0x78,&local_48,iVar3,&local_4c);
            }
            else {
              do {
                while( true ) {
                  iVar5 = iVar2;
                  if (((int)local_48 <= *(int *)(iVar5 + 0x10)) &&
                     (((int)local_48 < *(int *)(iVar5 + 0x10) ||
                      ((int)local_44 <= *(int *)(iVar5 + 0x14))))) break;
                  iVar2 = *(int *)(iVar5 + 0xc);
                  if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00248676;
                }
                iVar2 = *(int *)(iVar5 + 8);
                iVar3 = iVar5;
              } while (*(int *)(iVar5 + 8) != 0);
LAB_00248676:
              if (((iVar3 == iVar1) || ((int)local_48 < *(int *)(iVar3 + 0x10))) ||
                 (((int)local_48 <= *(int *)(iVar3 + 0x10) &&
                  ((int)local_44 < *(int *)(iVar3 + 0x14))))) goto LAB_0024868c;
            }
            *(uint *)(iVar3 + 0x18) = param_5;
            *(int *)(iVar3 + 0x1c) = param_6;
            piVar7 = piVar6;
          } while (piVar8 != piVar6);
          piVar7 = local_34;
        }
        local_70 = ppiVar4;
      } while (local_3c != ppiVar4);
    }
    if (piVar7 != (int *)0x0) {
      operator_delete(piVar7);
    }
    if (local_40 != (int **)0x0) {
      operator_delete(local_40);
    }
    goto LAB_002485ec;
  }
  piVar8 = param_3;
  piVar7 = param_2;
  if ((int)param_3 < (int)param_2) {
    piVar8 = param_2;
    piVar7 = param_3;
  }
  iVar1 = param_1 + 0x7c;
  iVar2 = iVar1;
  iVar3 = *(int *)(param_1 + 0x80);
  local_34 = piVar7;
  local_30 = piVar8;
  if (*(int *)(param_1 + 0x80) == 0) {
LAB_002485ce:
    local_40 = &local_34;
    iVar2 = FUN_00248328(param_1 + 0x78,local_40,iVar2,&local_40);
  }
  else {
    do {
      while ((*(int *)(iVar3 + 0x10) < (int)piVar7 ||
             ((*(int *)(iVar3 + 0x10) <= (int)piVar7 && (*(int *)(iVar3 + 0x14) < (int)piVar8))))) {
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar3 == 0) goto LAB_002485bc;
      }
      piVar9 = (int *)(iVar3 + 8);
      iVar2 = iVar3;
      iVar3 = *piVar9;
    } while (*piVar9 != 0);
LAB_002485bc:
    if (((iVar1 == iVar2) || ((int)piVar7 < *(int *)(iVar2 + 0x10))) ||
       (((int)piVar7 <= *(int *)(iVar2 + 0x10) && ((int)piVar8 < *(int *)(iVar2 + 0x14)))))
    goto LAB_002485ce;
  }
  iVar3 = *(int *)(iVar2 + 0x1c);
  bVar10 = *(uint *)(iVar2 + 0x18) < param_5;
  if ((int)((iVar3 - param_6) - (uint)bVar10) < 0 ==
      (SBORROW4(iVar3,param_6) != SBORROW4(iVar3 - param_6,(uint)bVar10))) goto LAB_002485ec;
  iVar2 = iVar1;
  iVar3 = *(int *)(param_1 + 0x80);
  if (*(int *)(param_1 + 0x80) == 0) {
LAB_00248702:
    local_40 = &local_34;
    local_34 = piVar7;
    local_30 = piVar8;
    iVar2 = FUN_00248328(param_1 + 0x78,local_40,iVar2,&local_40);
  }
  else {
    do {
      while ((*(int *)(iVar3 + 0x10) < (int)piVar7 ||
             ((*(int *)(iVar3 + 0x10) <= (int)piVar7 && (*(int *)(iVar3 + 0x14) < (int)piVar8))))) {
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar3 == 0) goto LAB_002486f0;
      }
      piVar9 = (int *)(iVar3 + 8);
      iVar2 = iVar3;
      iVar3 = *piVar9;
    } while (*piVar9 != 0);
LAB_002486f0:
    if ((iVar1 == iVar2) || ((int)piVar7 < *(int *)(iVar2 + 0x10))) goto LAB_00248702;
    local_34 = piVar7;
    local_30 = piVar8;
    if ((int)piVar7 <= *(int *)(iVar2 + 0x10)) {
      if ((int)piVar8 < *(int *)(iVar2 + 0x14)) goto LAB_00248702;
    }
  }
  *(uint *)(iVar2 + 0x18) = param_5;
  *(int *)(iVar2 + 0x1c) = param_6;
LAB_002485ec:
  FUN_002407d8(param_1,param_2,param_3);
  return;
}

