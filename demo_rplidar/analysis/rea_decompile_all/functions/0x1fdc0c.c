// rea decompile_all
// name: FUN_001fdc0c
// address: 0x1fdc0c
// body: available
// range: 0x1fdc0c-0x1fdd69 inclusive
// range: 0x1fdd7e-0x1fdd91 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fdd66 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fdc0c(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  size_t __n;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *__dest;
  uint uVar12;
  char *__s;
  undefined4 uVar13;
  size_t local_24;
  
  puVar8 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar11 - (int)puVar8;
  iVar3 = iVar5 >> 3;
  uVar12 = iVar3 * -0x55555555;
  if (uVar12 == 0) {
    uVar12 = 0x18;
LAB_001fdc46:
    pvVar1 = operator_new(uVar12);
    puVar8 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
    iVar5 = (int)puVar11 - (int)puVar8;
  }
  else {
    if ((CARRY4(uVar12,uVar12)) || (0xaaaaaaa < (uint)(iVar3 * 0x55555556))) {
      uVar12 = 0xfffffff0;
      goto LAB_001fdc46;
    }
    uVar12 = 0;
    pvVar1 = (void *)0x0;
    if (iVar3 * 0x55555556 != 0) {
      uVar12 = iVar3 << 4;
      goto LAB_001fdc46;
    }
  }
  puVar10 = (uint *)((int)pvVar1 + iVar5);
  if (puVar10 == (uint *)0x0) goto LAB_001fdc8c;
  __s = (char *)*param_2;
  __dest = puVar10 + 2;
  *(uint **)((int)pvVar1 + iVar5) = __dest;
  if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_24 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(puVar10 + 2) = *__s;
    }
    else if (__n != 0) goto LAB_001fdd2c;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar10,(uint)&local_24);
    *puVar10 = (uint)__dest;
    puVar10[2] = local_24;
LAB_001fdd2c:
    memcpy(__dest,__s,__n);
    __dest = (uint *)*puVar10;
  }
  puVar10[1] = local_24;
  *(undefined1 *)((int)__dest + local_24) = 0;
  puVar8 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
LAB_001fdc8c:
  if (puVar11 == puVar8) {
    iVar3 = (int)pvVar1 + 0x18;
  }
  else {
    puVar8 = puVar8 + 2;
    puVar2 = (undefined4 *)((int)pvVar1 + 8);
    pvVar9 = pvVar1;
    while( true ) {
      if (pvVar9 != (void *)0x0) {
        puVar2[-2] = puVar2;
        if (puVar8 == (undefined4 *)puVar8[-2]) {
          uVar13 = puVar8[1];
          uVar4 = puVar8[2];
          uVar7 = puVar8[3];
          *puVar2 = *puVar8;
          puVar2[1] = uVar13;
          puVar2[2] = uVar4;
          puVar2[3] = uVar7;
        }
        else {
          puVar2[-2] = (undefined4 *)puVar8[-2];
          *puVar2 = *puVar8;
        }
        puVar2[-1] = puVar8[-1];
        puVar8[-1] = 0;
        puVar8[-2] = puVar8;
        *(undefined1 *)puVar8 = 0;
      }
      puVar6 = puVar8 + 4;
      puVar2 = puVar2 + 6;
      puVar8 = puVar8 + 6;
      if (puVar11 == puVar6) break;
      pvVar9 = (void *)((int)pvVar9 + 0x18);
    }
    puVar8 = (undefined4 *)*param_1;
    iVar3 = (int)pvVar9 + 0x30;
    puVar11 = (undefined4 *)param_1[1];
    if (puVar8 != puVar11) {
      puVar2 = puVar8 + 2;
      do {
        if ((undefined4 *)puVar2[-2] != puVar2) {
          operator_delete((undefined4 *)puVar2[-2]);
        }
        puVar8 = puVar8 + 6;
        puVar2 = puVar2 + 6;
      } while (puVar11 != puVar8);
      puVar11 = (undefined4 *)*param_1;
    }
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = pvVar1;
  param_1[2] = uVar12 + (int)pvVar1;
  param_1[1] = iVar3;
  return;
}

