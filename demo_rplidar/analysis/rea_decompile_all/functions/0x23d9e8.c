// rea decompile_all
// name: FUN_0023d9e8
// address: 0x23d9e8
// body: available
// range: 0x23d9e8-0x23dadf inclusive
// range: 0x23daea-0x23daed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23da30 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023d9e8(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *__dest;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *__n;
  undefined4 *puVar9;
  undefined1 *__src;
  void *pvVar10;
  int *local_24;
  
  piVar1 = operator_new(0x30);
  __n = (int *)param_2[1];
  __src = (undefined1 *)*param_2;
  __dest = piVar1 + 3;
  *piVar1 = (int)&DAT_00464e60;
  piVar1[1] = (int)__dest;
  if (__src != (undefined1 *)-(int)__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24 = __n;
  if (__n < (int *)0x10) {
    if (__n == (int *)0x1) {
      *(undefined1 *)(piVar1 + 3) = *__src;
      goto LAB_0023da44;
    }
    if (__n == (int *)0x0) goto LAB_0023da44;
  }
  else {
    __dest = (int *)std::__cxx11::string::_M_create((uint *)(piVar1 + 1),(uint)&local_24);
    piVar1[1] = (int)__dest;
    piVar1[3] = (int)local_24;
  }
  memcpy(__dest,__src,(size_t)__n);
  __dest = (int *)piVar1[1];
LAB_0023da44:
  piVar1[2] = (int)local_24;
  *(undefined1 *)((int)__dest + (int)local_24) = 0;
  puVar9 = (undefined4 *)param_3[2];
  iVar4 = *param_3;
  iVar6 = param_3[1];
  piVar1[10] = 0;
  *piVar1 = (int)&DAT_00464ec0;
  piVar1[8] = iVar4;
  piVar1[9] = iVar6;
  if (puVar9 != (undefined4 *)0x0) {
    puVar2 = operator_new(0x40);
    uVar3 = puVar9[1];
    uVar5 = puVar9[2];
    uVar7 = puVar9[3];
    pvVar10 = (void *)piVar1[10];
    *puVar2 = *puVar9;
    puVar2[1] = uVar3;
    puVar2[2] = uVar5;
    puVar2[3] = uVar7;
    uVar3 = puVar9[5];
    puVar2[4] = puVar9[4];
    puVar2[5] = uVar3;
    uVar3 = puVar9[9];
    uVar5 = puVar9[10];
    uVar7 = puVar9[0xb];
    puVar2[8] = puVar9[8];
    puVar2[9] = uVar3;
    puVar2[10] = uVar5;
    puVar2[0xb] = uVar7;
    uVar3 = puVar9[0xc];
    uVar5 = puVar9[0xd];
    uVar7 = puVar9[0xe];
    uVar8 = puVar9[0xf];
    piVar1[10] = (int)puVar2;
    puVar2[0xc] = uVar3;
    puVar2[0xd] = uVar5;
    puVar2[0xe] = uVar7;
    puVar2[0xf] = uVar8;
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
  }
  local_24 = piVar1;
  FUN_0023d750(param_1,&local_24);
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 4))();
  }
  return;
}

