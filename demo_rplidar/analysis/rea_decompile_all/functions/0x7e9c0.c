// rea decompile_all
// name: FUN_0007e9c0
// address: 0x7e9c0
// body: available
// range: 0x7e9c0-0x7eb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7eb68 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007e9c0(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_000cbcdc(&local_64,param_2);
  pvVar2 = *(void **)(param_1 + 0xe20);
  *(void **)(param_1 + 0xe20) = local_64;
  *(undefined4 *)(param_1 + 0xe24) = local_60;
  *(undefined4 *)(param_1 + 0xe28) = local_5c;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xe2c);
  *(void **)(param_1 + 0xe2c) = local_58;
  *(undefined4 *)(param_1 + 0xe30) = local_54;
  *(undefined4 *)(param_1 + 0xe34) = local_50;
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  uVar4 = local_48;
  pvVar2 = local_4c;
  pvVar3 = *(void **)(param_1 + 0xe38);
  local_4c = (void *)0x0;
  local_48 = 0;
  *(void **)(param_1 + 0xe38) = pvVar2;
  *(undefined4 *)(param_1 + 0xe3c) = uVar4;
  *(undefined4 *)(param_1 + 0xe40) = local_44;
  local_44 = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  uVar6 = *(undefined4 *)(param_1 + 0xe44);
  *(undefined4 *)(param_1 + 0xe44) = local_40;
  uVar9 = *(undefined4 *)(param_1 + 0xe48);
  *(undefined4 *)(param_1 + 0xe48) = local_3c;
  uVar7 = *(undefined4 *)(param_1 + 0xe4c);
  *(undefined4 *)(param_1 + 0xe4c) = local_38;
  uVar10 = *(undefined4 *)(param_1 + 0xe50);
  uVar8 = *(undefined4 *)(param_1 + 0xe54);
  *(undefined4 *)(param_1 + 0xe50) = local_34;
  uVar4 = *(undefined4 *)(param_1 + 0xe58);
  *(undefined4 *)(param_1 + 0xe54) = local_30;
  *(undefined4 *)(param_1 + 0xe58) = local_2c;
  *(undefined4 *)(param_1 + 0xe5c) = local_28;
  *(undefined4 *)(param_1 + 0xe60) = local_24;
  local_40 = uVar6;
  local_3c = uVar9;
  local_38 = uVar7;
  local_34 = uVar10;
  local_30 = uVar8;
  local_2c = uVar4;
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  uVar4 = *(undefined4 *)(param_2 + 0x54);
  uVar6 = *(undefined4 *)(param_2 + 0x58);
  uVar7 = *(undefined4 *)(param_2 + 0x5c);
  uVar8 = *(undefined4 *)(param_2 + 0x60);
  uVar5 = *(undefined4 *)(param_2 + 0x48);
  uVar10 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined1 *)(param_1 + 0xe64) = *(undefined1 *)(param_2 + 0x44);
  uVar9 = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0xfa8) = uVar5;
  *(undefined4 *)(param_1 + 0xfac) = uVar10;
  *(undefined4 *)(param_1 + 0xeac) = uVar9;
  *(undefined4 *)(param_1 + 0xeb0) = uVar4;
  *(undefined4 *)(param_1 + 0xeb4) = uVar6;
  *(undefined4 *)(param_1 + 0xeb8) = uVar7;
  *(undefined4 *)(param_1 + 0xebc) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x74);
  uVar4 = *(undefined4 *)(param_2 + 0x68);
  uVar6 = *(undefined4 *)(param_2 + 0x6c);
  uVar7 = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0xec0) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0xec4) = uVar4;
  *(undefined4 *)(param_1 + 0xec8) = uVar6;
  *(undefined4 *)(param_1 + 0xecc) = uVar7;
  uVar6 = *(undefined4 *)(param_2 + 0x80);
  uVar4 = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x1098) = uVar8;
  uVar7 = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x109c) = uVar4;
  *(undefined4 *)(param_1 + 0x10a0) = uVar7;
  *(undefined4 *)(param_1 + 0x1f68) = uVar6;
  FUN_0007e7bc(param_1 + 0x1fa4,param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x1f6c) = *(undefined4 *)(param_2 + 0x84);
  return;
}

