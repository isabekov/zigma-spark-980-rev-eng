// rea decompile_all
// name: FUN_00220d28
// address: 0x220d28
// body: available
// range: 0x220d28-0x220df5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x220df2 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220d28(undefined4 *param_1,uint *param_2,int *param_3,undefined4 *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint auStack_20060 [32774];
  uint local_48 [2];
  undefined4 *local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_28 = *param_4;
  uStack_24 = param_4[1];
  uVar7 = ((int *)*param_3)[1];
  local_48[0] = *param_2;
  uVar6 = param_1[2];
  if (0x1fffffff < uVar7) {
LAB_00220df2:
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_48[1] = *(int *)*param_3;
  uVar2 = param_1[1];
  puVar3 = (undefined4 *)*param_1;
  uVar4 = param_1[6];
  if (local_48[1] == 0) {
    uVar7 = uVar7 * 8;
    if (uVar7 < 0x20001) {
      iVar5 = -(uVar7 + 0x18);
      *(uint *)((int)local_48 + iVar5) = local_48[0];
      *(undefined4 **)((int)local_40 + iVar5) = &local_28;
      *(uint *)((int)local_48 + iVar5 + 4) = (int)local_40 + iVar5 + 0x17 & 0xfffffff0;
      FUN_00220ba4(uVar6);
      return;
    }
    local_40[3] = (undefined4 *)*param_1;
    local_30 = param_1[1];
    local_2c = param_1[6];
    pvVar1 = malloc(uVar7 + 0x10);
    if (pvVar1 == (void *)0x0) goto LAB_00220df2;
    uVar7 = (uint)pvVar1 & 0xfffffff0;
    local_48[1] = uVar7 + 0x10;
    *(void **)(uVar7 + 0xc) = pvVar1;
    uVar2 = local_30;
    puVar3 = local_40[3];
    uVar4 = local_2c;
    if (*(int *)*param_3 == 0) {
      iVar5 = ((int *)*param_3)[1];
      local_40[0] = &local_28;
      FUN_00220ba4(uVar6,local_30,local_40[3],local_2c);
      if ((uint)(iVar5 * 8) < 0x20001) {
        return;
      }
      free(*(void **)(uVar7 + 0xc));
      return;
    }
  }
  local_40[0] = &local_28;
  FUN_00220ba4(uVar6,uVar2,puVar3,uVar4);
  return;
}

