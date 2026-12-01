// rea decompile_all
// name: FUN_001b3798
// address: 0x1b3798
// body: available
// range: 0x1b3798-0x1b3a47 inclusive
// range: 0x1b3a94-0x1b3a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b3a94 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b3798(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 auStack_d4 [4];
  void *local_d0;
  int *local_cc;
  int *local_c8;
  void *local_c4 [3];
  void *local_b8 [3];
  void *local_ac [3];
  void *local_a0 [3];
  undefined4 local_94 [2];
  void *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 *local_70;
  undefined1 auStack_6c [4];
  void *local_68;
  undefined1 auStack_54 [8];
  int local_4c;
  void *local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_d0 = (void *)0x0;
  local_cc = (int *)0x0;
  local_c8 = (int *)0x0;
  if (param_2 == param_3) {
    uVar1 = 8;
    uVar9 = 1;
  }
  else {
    uVar9 = 1;
    piVar8 = param_2;
    while( true ) {
      local_4c = *piVar8;
      if (local_c8 == local_cc) {
        FUN_000fac28(&local_d0,&local_4c);
      }
      else {
        if (local_cc != (int *)0x0) {
          *local_cc = local_4c;
        }
        local_cc = local_cc + 1;
      }
      uVar9 = local_4c * uVar9;
      if (param_3 == piVar8 + 1) break;
      piVar8 = piVar8 + 1;
    }
    if (0x1fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar1 = uVar9 * 8;
  }
  puVar2 = operator_new(uVar1);
  if (uVar9 == 0) {
    puVar4 = (undefined4 *)*param_1;
    if (puVar4 == (undefined4 *)0x0) goto LAB_001b3882;
LAB_001b3862:
    if (param_1[5] == 0) goto LAB_001b3866;
    FUN_001a541c(local_c4);
    FUN_001a541c(local_b8,(int)local_cc - (int)local_d0 >> 2);
    local_4c = 1;
    FUN_001a5a84(local_ac,param_1[5],&local_4c,&local_70);
    local_4c = 1;
    FUN_001a5a84(local_a0,(int)local_cc - (int)local_d0 >> 2,&local_4c,&local_70);
    uVar9 = (int)local_cc - (int)local_d0 >> 2;
    uVar1 = param_1[5];
    if (uVar9 <= (uint)param_1[5]) {
      uVar1 = uVar9;
    }
    if (uVar1 != 0) {
      puVar7 = (uint *)((int)local_d0 + -4);
      uVar1 = 0;
      puVar10 = (uint *)((int)local_ac[0] + -4);
      puVar5 = (uint *)(param_1[2] + -4);
      puVar11 = (uint *)((int)local_a0[0] + -4);
      do {
        puVar7 = puVar7 + 1;
        uVar1 = uVar1 + 1;
        puVar5 = puVar5 + 1;
        uVar12 = *puVar7;
        if (*puVar5 <= *puVar7) {
          uVar12 = *puVar5;
        }
        puVar10 = puVar10 + 1;
        *puVar10 = uVar12;
        puVar11 = puVar11 + 1;
        *puVar11 = uVar12;
        uVar12 = param_1[5];
        if (uVar9 <= (uint)param_1[5]) {
          uVar12 = uVar9;
        }
      } while (uVar1 < uVar12);
    }
    piVar8 = param_1 + 7;
    local_94[0] = 0;
    local_8c = (void *)0x0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 1;
    local_74 = 1;
    FUN_001ac634(param_1,local_c4[0],local_ac[0],piVar8,local_94);
    local_70 = puVar2;
    FUN_001ac7d4(auStack_6c,local_d0,local_cc,piVar8,piVar8,auStack_d4);
    local_4c = 0;
    local_44 = (void *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 1;
    local_2c = 1;
    FUN_001ac92c(&local_70,local_b8[0],local_a0[0],auStack_54,&local_4c);
    FUN_001acb58(local_94);
    FUN_001accd8(&local_4c);
    FUN_001b2c0c(local_94,&local_4c);
    operator_delete(local_44);
    operator_delete(local_68);
    operator_delete(local_8c);
    if (local_a0[0] != (void *)0x0) {
      operator_delete(local_a0[0]);
    }
    if (local_ac[0] != (void *)0x0) {
      operator_delete(local_ac[0]);
    }
    if (local_b8[0] != (void *)0x0) {
      operator_delete(local_b8[0]);
    }
    if (local_c4[0] != (void *)0x0) {
      operator_delete(local_c4[0]);
    }
    puVar4 = (undefined4 *)*param_1;
  }
  else {
    uVar3 = *param_4;
    uVar6 = param_4[1];
    if (uVar9 < 5) {
      uVar1 = 0;
    }
    else {
      uVar12 = 0;
      uVar1 = (uVar9 - 5 & 0xfffffffc) + 4;
      puVar4 = puVar2;
      do {
        uVar12 = uVar12 + 4;
        HintPreloadData(puVar4 + 0x3a);
        *puVar4 = uVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar3;
        puVar4[3] = uVar6;
        puVar4[4] = uVar3;
        puVar4[5] = uVar6;
        puVar4[6] = uVar3;
        puVar4[7] = uVar6;
        puVar4 = puVar4 + 8;
      } while (uVar12 != uVar1);
    }
    puVar4 = puVar2 + uVar1 * 2;
    do {
      uVar1 = uVar1 + 1;
      *puVar4 = uVar3;
      puVar4[1] = uVar6;
      puVar4 = puVar4 + 2;
    } while (uVar1 < uVar9);
    puVar4 = (undefined4 *)*param_1;
    if (puVar4 == (undefined4 *)0x0) goto LAB_001b3882;
    if (uVar9 != 1) goto LAB_001b3862;
LAB_001b3866:
    uVar3 = puVar4[1];
    *puVar2 = *puVar4;
    puVar2[1] = uVar3;
  }
  operator_delete(puVar4);
  *param_1 = 0;
LAB_001b3882:
  FUN_001b3630(&local_4c,param_2,param_3,param_1 + 7,param_1 + 7,&local_70);
  FUN_001a85a4(param_1 + 1,&local_4c);
  operator_delete(local_48);
  *param_1 = (int)puVar2;
  if (local_d0 != (void *)0x0) {
    operator_delete(local_d0);
  }
  return;
}

