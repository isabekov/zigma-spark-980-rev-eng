// rea decompile_all
// name: FUN_003572f8
// address: 0x3572f8
// body: available
// range: 0x3572f8-0x357457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x357454 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003572f8(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  void *__dest;
  uint uVar3;
  uint uVar2;
  undefined4 *puVar4;
  size_t __n;
  void *__src;
  uint uVar5;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar4 >> 3) * -0x49249249)) {
    memset(&local_60,0,0x38);
    uVar5 = param_2;
    puVar1 = puVar4;
    do {
      uVar5 = uVar5 - 1;
      *puVar1 = local_60;
      puVar1[1] = uStack_5c;
      puVar1[2] = uStack_58;
      puVar1[3] = uStack_54;
      puVar1[4] = local_50;
      puVar1[5] = uStack_4c;
      puVar1[6] = uStack_48;
      puVar1[7] = uStack_44;
      puVar1[8] = local_40;
      puVar1[9] = uStack_3c;
      puVar1[10] = uStack_38;
      puVar1[0xb] = uStack_34;
      puVar1[0xc] = local_30;
      puVar1[0xd] = uStack_2c;
      puVar1 = puVar1 + 0xe;
    } while (uVar5 != 0);
    param_1[1] = (int)(puVar4 + param_2 * 0xe);
    return;
  }
  __src = (void *)*param_1;
  __n = (int)puVar4 - (int)__src;
  uVar5 = ((int)__n >> 3) * -0x49249249;
  if (((int)__n >> 3) * 0x49249249 + 0x4924924U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = param_2;
  if (param_2 < uVar5) {
    uVar3 = uVar5;
  }
  uVar2 = uVar3 + uVar5;
  if (uVar2 < 0x4924925 && !CARRY4(uVar3,uVar5)) {
    if (uVar2 == 0) {
      __dest = (void *)0x0;
      local_64 = 0;
      goto LAB_003573d2;
    }
    uVar2 = uVar2 * 0x38;
  }
  else {
    uVar2 = 0xffffffe0;
  }
  __dest = operator_new(uVar2);
  __src = (void *)*param_1;
  local_64 = (int)__dest + uVar2;
  __n = param_1[1] - (int)__src;
  uVar5 = ((int)__n >> 3) * -0x49249249;
LAB_003573d2:
  if (uVar5 != 0) {
    memmove(__dest,__src,__n);
  }
  memset(&local_60,0,0x38);
  uVar5 = param_2;
  puVar4 = (undefined4 *)(__n + (int)__dest);
  do {
    uVar5 = uVar5 - 1;
    *puVar4 = local_60;
    puVar4[1] = uStack_5c;
    puVar4[2] = uStack_58;
    puVar4[3] = uStack_54;
    puVar4[4] = local_50;
    puVar4[5] = uStack_4c;
    puVar4[6] = uStack_48;
    puVar4[7] = uStack_44;
    puVar4[8] = local_40;
    puVar4[9] = uStack_3c;
    puVar4[10] = uStack_38;
    puVar4[0xb] = uStack_34;
    puVar4[0xc] = local_30;
    puVar4[0xd] = uStack_2c;
    puVar4 = puVar4 + 0xe;
  } while (uVar5 != 0);
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = (int)((undefined4 *)(__n + (int)__dest) + param_2 * 0xe);
  param_1[2] = local_64;
  return;
}

