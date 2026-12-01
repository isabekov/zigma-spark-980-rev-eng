// rea decompile_all
// name: FUN_001b3048
// address: 0x1b3048
// body: available
// range: 0x1b3048-0x1b3433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b3430 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b3048(int *param_1,int *param_2,uint *param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_2c [2];
  
  if ((5 < (uint)param_6[1]) && ((void *)param_6[7] != (void *)0x0)) {
    operator_delete__((void *)param_6[7]);
  }
  param_6[1] = 5;
  uVar5 = param_3[1];
  param_6[7] = (int)(param_6 + 2);
  *param_6 = 0;
  if ((5 < uVar5) && ((void *)param_3[7] != (void *)0x0)) {
    operator_delete__((void *)param_3[7]);
  }
  pvVar6 = (void *)*param_1;
  pvVar7 = (void *)*param_2;
  iVar9 = param_2[1];
  uVar11 = param_1[1] - (int)pvVar6;
  uVar5 = (int)uVar11 >> 2;
  param_3[1] = 5;
  param_3[7] = (uint)(param_3 + 2);
  uVar10 = iVar9 - (int)pvVar7;
  *param_3 = 0;
  uVar8 = (int)uVar10 >> 2;
  uVar3 = uVar8 + uVar5;
  if (uVar3 < 6) {
    uVar12 = uVar5;
    uVar1 = uVar8;
    if ((uint)param_6[1] < uVar3) goto LAB_001b3100;
  }
  else {
    if (0x1ffffffe < uVar3) goto LAB_001b3430;
    pvVar6 = operator_new__(uVar3 * 4);
    pvVar7 = (void *)param_3[7];
    if (*param_3 << 2 == 0) {
      if (pvVar7 != (void *)0x0 && 5 < param_3[1]) {
LAB_001b30ec:
        operator_delete__(pvVar7);
      }
    }
    else {
      memmove(pvVar6,pvVar7,*param_3 << 2);
      if ((pvVar7 == (void *)0x0 || 4 < param_3[1]) && (pvVar7 != (void *)0x0 && param_3[1] != 5))
      goto LAB_001b30ec;
    }
    param_3[1] = uVar3;
    uVar11 = param_6[1];
    param_3[7] = (uint)pvVar6;
    if (uVar11 < uVar3) {
LAB_001b3100:
      pvVar2 = operator_new__(uVar3 * 4);
      pvVar6 = (void *)param_6[7];
      if (*param_6 << 2 == 0) {
        if (pvVar6 != (void *)0x0 && 5 < (uint)param_6[1]) {
LAB_001b311c:
          operator_delete__(pvVar6);
        }
      }
      else {
        memmove(pvVar2,pvVar6,*param_6 << 2);
        if ((pvVar6 == (void *)0x0 || 4 < (uint)param_6[1]) &&
            (pvVar6 != (void *)0x0 && param_6[1] != 5)) goto LAB_001b311c;
      }
      pvVar6 = (void *)*param_1;
      pvVar7 = (void *)*param_2;
      iVar9 = param_1[1];
      uVar10 = param_2[1] - (int)pvVar7;
      param_6[7] = (int)pvVar2;
      param_6[1] = uVar3;
      uVar11 = iVar9 - (int)pvVar6;
      uVar12 = (int)uVar11 >> 2;
      uVar1 = (int)uVar10 >> 2;
    }
    else {
      pvVar6 = (void *)*param_1;
      pvVar7 = (void *)*param_2;
      uVar11 = param_1[1] - (int)pvVar6;
      uVar10 = param_2[1] - (int)pvVar7;
      uVar12 = (int)uVar11 >> 2;
      uVar1 = (int)uVar10 >> 2;
    }
  }
  if (uVar12 == 0) {
    if (uVar1 != 0) {
      if (param_3[1] < uVar1) {
        if (0x1ffffffe < uVar1) goto LAB_001b3430;
        pvVar6 = operator_new__(uVar10);
        pvVar2 = (void *)param_3[7];
        if (*param_3 << 2 != 0) {
          memmove(pvVar6,pvVar2,*param_3 << 2);
        }
        if (pvVar2 != (void *)0x0 && 5 < param_3[1]) {
          operator_delete__(pvVar2);
        }
        param_3[7] = (uint)pvVar6;
        param_3[1] = uVar1;
      }
      else {
        pvVar6 = (void *)param_3[7];
      }
      *param_3 = uVar1;
      memmove(pvVar6,pvVar7,uVar10);
      if (uVar8 != 0) {
        uVar5 = 0;
        do {
          local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar5 * 4);
          uVar5 = uVar5 + 1;
          FUN_001a9160(param_6,local_2c);
        } while (uVar5 != uVar8);
        return;
      }
    }
  }
  else if (uVar1 == 0) {
    if (param_3[1] < uVar12) {
      if (0x1ffffffe < uVar12) {
LAB_001b3430:
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar7 = operator_new__(uVar11);
      pvVar2 = (void *)param_3[7];
      if (*param_3 << 2 != 0) {
        memmove(pvVar7,pvVar2,*param_3 << 2);
      }
      if (pvVar2 != (void *)0x0 && 5 < param_3[1]) {
        operator_delete__(pvVar2);
      }
      param_3[7] = (uint)pvVar7;
      param_3[1] = uVar12;
    }
    else {
      pvVar7 = (void *)param_3[7];
    }
    *param_3 = uVar12;
    memmove(pvVar7,pvVar6,uVar11);
    if (uVar5 != 0) {
      uVar8 = 0;
      do {
        local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar8 * 4);
        uVar8 = uVar8 + 1;
        FUN_001a9160(param_6,local_2c);
      } while (uVar8 != uVar5);
    }
  }
  else {
    uVar11 = 0;
    bVar4 = true;
    uVar10 = 0;
    while (uVar10 < uVar5 || uVar11 < uVar8) {
      if (bVar4) {
        if (*(uint *)(*param_2 + uVar11 * 4) < *(uint *)(*param_1 + uVar10 * 4)) {
          FUN_001a9160(param_3,*param_2 + uVar11 * 4);
          local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar11 * 4);
          uVar11 = uVar11 + 1;
          FUN_001a9160(param_6,local_2c);
        }
        else {
          FUN_001a9160(param_3,*param_1 + uVar10 * 4);
          local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar10 * 4);
          uVar10 = uVar10 + 1;
          FUN_001a9160(param_6,local_2c);
        }
      }
      else if (uVar10 < uVar5) {
        if (uVar11 < uVar8) {
          uVar12 = *(uint *)(*param_1 + uVar10 * 4);
          uVar3 = *(uint *)(*param_2 + uVar11 * 4);
          if (uVar3 < uVar12) {
            if (uVar3 != *(uint *)(param_3[7] + (*param_3 + 0x3fffffff) * 4)) {
              FUN_001a9160(param_3,*param_2 + uVar11 * 4);
              local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar11 * 4);
              FUN_001a9160(param_6,local_2c);
            }
            goto LAB_001b31e6;
          }
          if (uVar12 != *(uint *)(param_3[7] + (*param_3 + 0x3fffffff) * 4)) {
            FUN_001a9160(param_3,*param_1 + uVar10 * 4);
            local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar10 * 4);
            FUN_001a9160(param_6,local_2c);
          }
        }
        else if (*(int *)(param_3[7] + (*param_3 + 0x3fffffff) * 4) !=
                 *(int *)(*param_1 + uVar10 * 4)) {
          FUN_001a9160(param_3,*param_1 + uVar10 * 4);
          local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar10 * 4);
          FUN_001a9160(param_6,local_2c);
        }
        uVar10 = uVar10 + 1;
      }
      else {
        if (*(int *)(param_3[7] + (*param_3 + 0x3fffffff) * 4) != *(int *)(*param_2 + uVar11 * 4)) {
          FUN_001a9160(param_3,*param_2 + uVar11 * 4);
          local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar11 * 4);
          FUN_001a9160(param_6,local_2c);
        }
LAB_001b31e6:
        uVar11 = uVar11 + 1;
      }
      bVar4 = false;
    }
  }
  return;
}

