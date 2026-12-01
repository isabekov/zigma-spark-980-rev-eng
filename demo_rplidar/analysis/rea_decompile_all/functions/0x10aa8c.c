// rea decompile_all
// name: FUN_0010aa8c
// address: 0x10aa8c
// body: available
// range: 0x10aa8c-0x10acbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10acba to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010aa8c(int *param_1,void *param_2,char *param_3,void *param_4)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  void *pvVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  void *local_464;
  size_t local_460;
  int local_45c;
  undefined1 auStack_454 [1072];
  
  if (param_3 == (char *)0x0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
  if (param_3 <= (char *)((param_1[2] - (int)pvVar4 >> 2) * -0x57403d5d)) {
    memcpy(auStack_454,param_4,0x42c);
    sVar9 = (int)pvVar4 - (int)param_2;
    pcVar8 = (char *)(((int)sVar9 >> 2) * -0x57403d5d);
    if (param_3 < pcVar8) {
      sVar9 = (int)param_3 * 0x42c;
      pvVar5 = (void *)((int)pvVar4 + (int)param_3 * -0x42c);
      pvVar1 = pvVar4;
      if (((int)sVar9 >> 2) * -0x57403d5d != 0) {
        memmove(pvVar4,pvVar5,sVar9);
        pvVar1 = (void *)param_1[1];
      }
      __n = (int)pvVar5 - (int)param_2;
      param_1[1] = (int)((int)pvVar1 + sVar9);
      if (((int)__n >> 2) * -0x57403d5d != 0) {
        memmove((void *)((int)pvVar4 - __n),param_2,__n);
      }
      pvVar4 = (void *)(sVar9 + (int)param_2);
      for (; pvVar4 != param_2; param_2 = (void *)((int)param_2 + 0x42c)) {
        memcpy(param_2,auStack_454,0x42c);
      }
    }
    else {
      param_3 = param_3 + ((int)sVar9 >> 2) * 0x57403d5d;
      if (param_3 == (char *)0x0) {
        pvVar1 = pvVar4;
      }
      else {
        pvVar1 = pvVar4;
        pcVar6 = param_3;
        do {
          memcpy(pvVar1,auStack_454,0x42c);
          pcVar6 = pcVar6 + -1;
          pvVar1 = (void *)((int)pvVar1 + 0x42c);
        } while (pcVar6 != (char *)0x0);
        pvVar1 = (void *)((int)param_3 * 0x42c + (int)pvVar4);
      }
      param_1[1] = (int)pvVar1;
      if (pcVar8 != (char *)0x0) {
        memmove(pvVar1,param_2,sVar9);
        pvVar1 = (void *)param_1[1];
      }
      param_1[1] = (int)pvVar1 + sVar9;
      if (pvVar4 != param_2) {
        do {
          pvVar1 = (void *)((int)param_2 + 0x42c);
          memcpy(param_2,auStack_454,0x42c);
          param_2 = pvVar1;
        } while (pvVar4 != pvVar1);
        return;
      }
    }
    return;
  }
  pvVar1 = (void *)*param_1;
  iVar2 = (int)pvVar4 - (int)pvVar1 >> 2;
  pcVar8 = (char *)(iVar2 * -0x57403d5d);
  if ("  use aggressive saved map" + iVar2 * 0x57403d5d + 0x14 < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_fill_insert");
  }
  pcVar6 = param_3;
  if (param_3 < pcVar8) {
    pcVar6 = pcVar8;
  }
  pcVar3 = pcVar6 + (int)pcVar8;
  if ("ed map" < pcVar3 || CARRY4((uint)pcVar6,(uint)pcVar8)) {
    sVar9 = (int)param_2 - (int)pvVar1;
    uVar7 = 0xfffffc00;
  }
  else {
    sVar9 = (int)param_2 - (int)pvVar1;
    if (pcVar3 == (char *)0x0) {
      local_464 = (void *)0x0;
      local_45c = 0;
      local_460 = sVar9;
      goto LAB_0010abf0;
    }
    uVar7 = (int)pcVar3 * 0x42c;
  }
  local_464 = operator_new(uVar7);
  pvVar1 = (void *)*param_1;
  local_45c = (int)local_464 + uVar7;
  pvVar4 = (void *)param_1[1];
  local_460 = (int)param_2 - (int)pvVar1;
LAB_0010abf0:
  pvVar5 = (void *)(sVar9 + (int)local_464);
  pcVar8 = param_3;
  do {
    memcpy(pvVar5,param_4,0x42c);
    pcVar8 = pcVar8 + -1;
    pvVar5 = (void *)((int)pvVar5 + 0x42c);
  } while (pcVar8 != (char *)0x0);
  if (((int)local_460 >> 2) * -0x57403d5d != 0) {
    memmove(local_464,pvVar1,local_460);
  }
  sVar9 = (int)pvVar4 - (int)param_2;
  pvVar4 = (void *)((int)param_3 * 0x42c + local_460 + (int)local_464);
  if (((int)sVar9 >> 2) * -0x57403d5d != 0) {
    memcpy(pvVar4,param_2,sVar9);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *param_1 = (int)local_464;
  param_1[1] = (int)pvVar4 + sVar9;
  param_1[2] = local_45c;
  return;
}

