// rea decompile_all
// name: FUN_003c5c64
// address: 0x3c5c64
// body: available
// range: 0x3c5c64-0x3c5e1b inclusive
// range: 0x3c5e46-0x3c5e49 inclusive
// range: 0x3c5e6c-0x3c5e6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c5e46 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c5e6c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003c5c64(int *param_1,int *param_2,undefined4 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  uint *local_50;
  uint local_4c;
  uint local_48 [4];
  void *local_38;
  void *local_34;
  int local_30;
  undefined1 local_2c;
  
  local_50 = local_48;
  FUN_003c5b78(&local_50,*param_2,*param_2 + param_2[1]);
  iVar6 = param_2[6];
  iVar9 = param_2[7];
  local_38 = (void *)0x0;
  uVar8 = iVar9 - iVar6;
  local_34 = (void *)0x0;
  local_30 = 0;
  uVar5 = ((int)uVar8 >> 2) * -0x45d1745d;
  pvVar3 = (void *)0x0;
  if (uVar5 != 0) {
    if (0x5d1745d < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar8);
    iVar6 = param_2[6];
    iVar9 = param_2[7];
  }
  local_30 = uVar8 + (int)pvVar3;
  local_38 = pvVar3;
  local_34 = pvVar3;
  for (; iVar9 != iVar6; iVar6 = iVar6 + 0x2c) {
    if (pvVar3 != (void *)0x0) {
      FUN_0018fa90(pvVar3,iVar6);
      *(undefined4 *)((int)pvVar3 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
    }
    pvVar3 = (void *)((int)pvVar3 + 0x2c);
  }
  local_2c = (undefined1)param_2[9];
  local_34 = pvVar3;
  if ((local_4c != 0) && (*(char *)((int)local_50 + (local_4c - 1)) != '/')) {
    pcVar4 = (char *)*param_3;
    if ((param_3[1] == 0) || (*pcVar4 == '/')) goto LAB_003c5d38;
    uVar5 = local_4c + 1;
    if (local_50 == local_48) {
      local_48[0] = 0xf;
    }
    if (local_48[0] < uVar5) {
      std::__cxx11::string::_M_mutate((uint)&local_50,local_4c,(char *)0x0,0);
    }
    *(undefined1 *)((int)local_50 + local_4c) = 0x2f;
    *(undefined1 *)((int)local_50 + uVar5) = 0;
    local_4c = uVar5;
  }
  pcVar4 = (char *)*param_3;
LAB_003c5d38:
  std::__cxx11::string::_M_append((char *)&local_50,(uint)pcVar4);
  FUN_003c83d4(&local_50);
  *param_1 = (int)(param_1 + 2);
  FUN_003c5b78(param_1,local_50,local_4c + (int)local_50);
  param_1[6] = 0;
  uVar8 = (int)local_34 - (int)local_38;
  param_1[7] = 0;
  param_1[8] = 0;
  uVar5 = ((int)uVar8 >> 2) * -0x45d1745d;
  pvVar3 = (void *)0x0;
  if (uVar5 != 0) {
    if (0x5d1745d < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar8);
  }
  pvVar1 = local_34;
  param_1[6] = (int)pvVar3;
  param_1[8] = uVar8 + (int)pvVar3;
  param_1[7] = (int)pvVar3;
  if (local_34 == local_38) {
    param_1[7] = (int)pvVar3;
    *(undefined1 *)(param_1 + 9) = local_2c;
  }
  else {
    pvVar7 = local_38;
    do {
      if (pvVar3 != (void *)0x0) {
        FUN_0018fa90(pvVar3,pvVar7);
        *(undefined4 *)((int)pvVar3 + 0x28) = *(undefined4 *)((int)pvVar7 + 0x28);
      }
      pvVar2 = local_34;
      pvVar7 = (void *)((int)pvVar7 + 0x2c);
      pvVar3 = (void *)((int)pvVar3 + 0x2c);
    } while (pvVar1 != pvVar7);
    param_1[7] = (int)pvVar3;
    *(undefined1 *)(param_1 + 9) = local_2c;
    for (pvVar3 = local_38; pvVar3 != pvVar2; pvVar3 = (void *)((int)pvVar3 + 0x2c)) {
      FUN_0004dfb4(pvVar3);
    }
  }
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return param_1;
}

