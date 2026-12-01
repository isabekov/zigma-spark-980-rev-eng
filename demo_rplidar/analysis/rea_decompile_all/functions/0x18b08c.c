// rea decompile_all
// name: FUN_0018b08c
// address: 0x18b08c
// body: available
// range: 0x18b08c-0x18b26d inclusive
// range: 0x18b27a-0x18b27d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18b27a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018b08c(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                 undefined4 param_6)

{
  bool bVar1;
  void *__s;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  undefined1 auStack_74 [20];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_60 = 0x42ff0000;
  puVar5 = param_1 + 1;
  *param_1 = (param_5[1] - *param_5 >> 2) * -0x55555555 + (param_4[1] - *param_4 >> 2) * -0x55555555
  ;
  local_38 = &local_58;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_34 = &local_30;
  FUN_002829f4(auStack_74,&local_60);
  FUN_0029c588(param_2,auStack_74);
  if (puVar5 == &local_60) goto LAB_0018b19c;
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = (int *)param_1[6];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(puVar5);
    }
  }
  iVar3 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((int)param_1[2] < 1) {
    param_1[6] = 0;
    param_1[1] = local_60;
LAB_0018b176:
    if (2 < (int)local_5c) goto LAB_0018b17c;
    param_1[2] = local_5c;
    param_1[4] = local_54;
    param_1[3] = local_58;
    puVar4 = (undefined4 *)param_1[0xc];
    *puVar4 = *local_34;
    puVar4[1] = local_34[1];
  }
  else {
    puVar4 = (undefined4 *)(param_1[0xb] - 4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[2]);
    param_1[6] = 0;
    param_1[1] = local_60;
    if ((int)param_1[2] < 3) goto LAB_0018b176;
LAB_0018b17c:
    FUN_00288510(puVar5,&local_60);
  }
  param_1[5] = local_50;
  param_1[7] = local_48;
  param_1[8] = local_44;
  param_1[9] = local_40;
  param_1[6] = (uint)local_4c;
  param_1[10] = local_3c;
LAB_0018b19c:
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar3 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar3 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < (int)local_5c) {
    puVar5 = local_38 + -1;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  uVar7 = *param_1;
  if (uVar7 == 0) {
    pvVar8 = (void *)0x0;
    __s = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar7 = uVar7 * 4;
    __s = operator_new(uVar7);
    pvVar8 = (void *)(uVar7 + (int)__s);
    memset(__s,0,uVar7);
  }
  pvVar2 = (void *)param_1[0xf];
  param_1[0x10] = (uint)pvVar8;
  param_1[0x11] = (uint)pvVar8;
  param_1[0xf] = (uint)__s;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  FUN_001893f0(param_1,param_3);
  FUN_00189840(param_1,param_3,param_4,param_5,param_6);
  FUN_0018a804(param_1);
  return;
}

