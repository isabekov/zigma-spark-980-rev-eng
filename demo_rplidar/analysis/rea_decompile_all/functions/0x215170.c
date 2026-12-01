// rea decompile_all
// name: FUN_00215170
// address: 0x215170
// body: available
// range: 0x215170-0x2152f9 inclusive
// range: 0x21530a-0x21531d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2151f0 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00215170(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint __n;
  undefined1 *__src;
  undefined4 uVar12;
  uint local_24;
  
  puVar6 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar11 - (int)puVar6;
  iVar4 = iVar1 >> 2;
  uVar10 = iVar4 * -0x49249249;
  if (uVar10 == 0) {
    uVar10 = 0x1c;
LAB_002151ae:
    pvVar2 = operator_new(uVar10);
    puVar6 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
    iVar1 = (int)puVar11 - (int)puVar6;
  }
  else {
    if ((CARRY4(uVar10,uVar10)) || (0x9249249 < (uint)(iVar4 * 0x6db6db6e))) {
      uVar10 = 0xfffffffc;
      goto LAB_002151ae;
    }
    uVar10 = 0;
    pvVar2 = (void *)0x0;
    if (iVar4 * 0x6db6db6e != 0) {
      uVar10 = iVar4 << 3;
      goto LAB_002151ae;
    }
  }
  iVar4 = (int)pvVar2 + iVar1;
  if (iVar4 == 0) goto LAB_00215218;
  __src = (undefined1 *)param_2[1];
  pvVar7 = (void *)(iVar4 + 0xc);
  __n = param_2[2];
  *(undefined4 *)((int)pvVar2 + iVar1) = *param_2;
  *(void **)(iVar4 + 4) = pvVar7;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(iVar4 + 0xc) = *__src;
    }
    else if (__n != 0) goto LAB_002152be;
  }
  else {
    pvVar7 = (void *)std::__cxx11::string::_M_create((uint *)(iVar4 + 4),(uint)&local_24);
    *(void **)(iVar4 + 4) = pvVar7;
    *(uint *)(iVar4 + 0xc) = local_24;
LAB_002152be:
    memcpy(pvVar7,__src,__n);
    pvVar7 = *(void **)(iVar4 + 4);
  }
  *(uint *)(iVar4 + 8) = local_24;
  *(undefined1 *)((int)pvVar7 + local_24) = 0;
  puVar6 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
LAB_00215218:
  if (puVar6 == puVar11) {
    iVar1 = (int)pvVar2 + 0x1c;
  }
  else {
    puVar6 = puVar6 + 3;
    puVar5 = (undefined4 *)((int)pvVar2 + 0xc);
    pvVar7 = pvVar2;
    while( true ) {
      if (pvVar7 != (void *)0x0) {
        uVar3 = puVar6[-3];
        puVar5[-2] = puVar5;
        puVar8 = (undefined4 *)puVar6[-2];
        puVar5[-3] = uVar3;
        if (puVar8 == puVar6) {
          uVar12 = puVar6[1];
          uVar9 = puVar6[2];
          uVar3 = puVar6[3];
          *puVar5 = *puVar6;
          puVar5[1] = uVar12;
          puVar5[2] = uVar9;
          puVar5[3] = uVar3;
        }
        else {
          puVar5[-2] = puVar8;
          *puVar5 = *puVar6;
        }
        puVar5[-1] = puVar6[-1];
        puVar6[-1] = 0;
        puVar6[-2] = puVar6;
        *(undefined1 *)puVar6 = 0;
      }
      puVar8 = puVar6 + 4;
      puVar5 = puVar5 + 7;
      puVar6 = puVar6 + 7;
      if (puVar11 == puVar8) break;
      pvVar7 = (void *)((int)pvVar7 + 0x1c);
    }
    puVar6 = (undefined4 *)*param_1;
    iVar1 = (int)pvVar7 + 0x38;
    puVar11 = (undefined4 *)param_1[1];
    if (puVar6 != puVar11) {
      do {
        if ((undefined4 *)puVar6[1] != puVar6 + 3) {
          operator_delete((undefined4 *)puVar6[1]);
        }
        puVar6 = puVar6 + 7;
      } while (puVar11 != puVar6);
      puVar11 = (undefined4 *)*param_1;
    }
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = pvVar2;
  param_1[2] = uVar10 + (int)pvVar2;
  param_1[1] = iVar1;
  return;
}

