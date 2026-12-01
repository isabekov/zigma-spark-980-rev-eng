// rea decompile_all
// name: FUN_000f78dc
// address: 0xf78dc
// body: available
// range: 0xf78dc-0xf7a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf7a6c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f78dc(int *param_1,undefined4 *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  size_t __n;
  void *pvVar5;
  void *__src;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  int local_3c;
  uint local_2c [2];
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)local_2c + iVar4),4 - iVar4);
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar4 = iVar4 + sVar1;
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,local_2c);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
  }
  if (uVar2 == 0) {
    return;
  }
  __src = (void *)*param_2;
  pvVar7 = (void *)param_2[1];
  __n = (int)pvVar7 - (int)__src;
  uVar2 = (int)__n >> 1;
  pvVar3 = __src;
  if (local_2c[0] <= uVar2) {
    if (local_2c[0] < uVar2) {
      __n = local_2c[0] * 2;
      param_2[1] = (void *)(__n + (int)__src);
    }
    goto LAB_000f7948;
  }
  uVar6 = local_2c[0] - uVar2;
  if (uVar6 <= (uint)(param_2[2] - (int)pvVar7 >> 1)) {
    pvVar5 = (void *)(uVar6 * 2 + (int)pvVar7);
    memset(pvVar7,0,uVar6 * 2);
    param_2[1] = pvVar5;
    __n = (int)pvVar5 - (int)__src;
    goto LAB_000f7948;
  }
  if (0x7fffffff - uVar2 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = uVar2;
  if (uVar2 < uVar6) {
    uVar8 = uVar6;
  }
  iVar4 = uVar2 + uVar8;
  if ((CARRY4(uVar2,uVar8)) || (iVar4 < 0)) {
    uVar2 = 0xfffffffe;
LAB_000f7a22:
    pvVar3 = operator_new(uVar2);
    __src = (void *)*param_2;
    local_3c = (int)pvVar3 + uVar2;
    __n = param_2[1] - (int)__src;
    uVar2 = (int)__n >> 1;
  }
  else {
    if (iVar4 != 0) {
      uVar2 = iVar4 * 2;
      goto LAB_000f7a22;
    }
    pvVar3 = (void *)0x0;
    local_3c = 0;
  }
  if (uVar2 == 0) {
    pvVar7 = (void *)((int)((int)pvVar3 + __n) + uVar6 * 2);
    memset((void *)((int)pvVar3 + __n),0,uVar6 * 2);
    if (__src != (void *)0x0) goto LAB_000f7a04;
  }
  else {
    memmove(pvVar3,__src,__n);
    pvVar7 = (void *)((int)((int)pvVar3 + __n) + uVar6 * 2);
    memset((void *)((int)pvVar3 + __n),0,uVar6 * 2);
LAB_000f7a04:
    operator_delete(__src);
  }
  __n = (int)pvVar7 - (int)pvVar3;
  *param_2 = pvVar3;
  param_2[1] = pvVar7;
  param_2[2] = local_3c;
LAB_000f7948:
  if (*(code **)(*param_1 + 4) == FUN_000f4d3c + 1) {
    if (0 < (int)__n) {
      iVar4 = 0;
      do {
        sVar1 = read(param_1[1],(void *)((int)pvVar3 + iVar4),__n - iVar4);
        if (sVar1 < 1) {
          *(undefined1 *)(param_1 + 2) = 0;
          return;
        }
        iVar4 = iVar4 + sVar1;
      } while (iVar4 < (int)__n);
    }
  }
  else {
    (**(code **)(*param_1 + 4))(param_1,pvVar3,__n);
  }
  return;
}

