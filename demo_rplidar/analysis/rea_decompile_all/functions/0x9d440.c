// rea decompile_all
// name: FUN_0009d440
// address: 0x9d440
// body: available
// range: 0x9d440-0x9d511 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9d50a to 0xf2b44 FUN_000f2b44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9d50e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009d440(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *__dest;
  void *pvVar4;
  double *pdVar5;
  undefined4 uVar6;
  uint __n;
  int iVar7;
  double dVar8;
  
  uVar2 = *(undefined4 *)(param_1 + 0x4a8);
  uVar6 = *(undefined4 *)(param_1 + 0x4ac);
  pvVar3 = operator_new(0x44);
  FUN_000f784c(uVar2,uVar6,pvVar3,*(undefined4 *)(param_1 + 0x408),0x78,0x14,param_2);
  __n = (param_1 + 0xa5c) - (param_1 + 0x4bc);
  uVar1 = (int)__n >> 2;
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(__n);
  }
  iVar7 = (int)__dest + __n;
  if (uVar1 != 0) {
    __dest = memcpy(__dest,(void *)(param_1 + 0x4bc),__n);
  }
  pvVar4 = *(void **)((int)pvVar3 + 0x1c);
  *(int *)((int)pvVar3 + 0x20) = iVar7;
  *(int *)((int)pvVar3 + 0x24) = iVar7;
  *(void **)((int)pvVar3 + 0x1c) = __dest;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  FUN_0009d380((int)pvVar3 + 0x28,param_1 + 0xa5c);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)((int)pvVar3 + 0x1b) = 0;
  *(undefined4 *)((int)pvVar3 + 0x38) = 0x3ca3d70a;
  *(undefined4 *)((int)pvVar3 + 0x34) = uVar2;
  pdVar5 = (double *)FUN_000acbdc();
  dVar8 = pdVar5[1];
  *(float *)((int)pvVar3 + 0x40) = (float)*pdVar5;
  *(float *)((int)pvVar3 + 0x3c) = -(float)dVar8;
  FUN_000f2b44(pvVar3,1);
  return;
}

