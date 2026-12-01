// rea decompile_all
// name: FUN_0024cdb8
// address: 0x24cdb8
// body: available
// range: 0x24cdb8-0x24ce67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24ce64 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024cdb8(undefined4 *param_1,int param_2,uint *param_3,double *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int local_90 [3];
  undefined4 local_84;
  double *local_80;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  double local_68 [10];
  
  puVar5 = (uint *)local_90;
  uVar3 = *(uint *)(param_2 + 0x18);
  local_70 = *param_1;
  local_68[0] = *param_4 * *(double *)(param_2 + 0x10);
  local_74 = param_1[1];
  uVar4 = param_1[2];
  local_6c = param_1[0xc];
  if (0x1fffffff < *(uint *)(param_2 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  if (uVar3 == 0) {
    uVar3 = *(uint *)(param_2 + 0x1c) * 8;
    if (0x20000 < uVar3) {
      iVar2 = FUN_000e5378();
      local_90[2] = *param_3;
      local_80 = local_68;
      local_84 = 1;
      local_90[1] = 1;
      local_90[0] = iVar2;
      FUN_002201e0(uVar4,local_74,local_70,local_6c);
      if (iVar2 == 0) {
        return;
      }
      free(*(void **)(iVar2 + -4));
      return;
    }
    iVar2 = -(uVar3 + 0x18);
    puVar5 = (uint *)((int)local_90 + iVar2);
    uVar3 = (int)local_68 + iVar2 + -1 & 0xfffffff0;
  }
  uVar1 = *param_3;
  *puVar5 = uVar3;
  puVar5[4] = (uint)local_68;
  puVar5[2] = uVar1;
  puVar5[3] = 1;
  puVar5[1] = 1;
  FUN_002201e0(uVar4);
  return;
}

