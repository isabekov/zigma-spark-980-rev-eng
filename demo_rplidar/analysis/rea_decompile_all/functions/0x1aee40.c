// rea decompile_all
// name: FUN_001aee40
// address: 0x1aee40
// body: available
// range: 0x1aee40-0x1aef99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1aef96 to 0x1bdf8 FUN_0001bdf8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aee40(undefined4 *param_1,int param_2,double *param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  double *pdVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 *local_4c;
  int local_48;
  int *local_44;
  
  pcVar2 = *(char **)(param_1[1] + param_2 * 4);
  piVar5 = (int *)(pcVar2 + 0x2c);
  if (*pcVar2 == '\0') {
    piVar5 = (int *)(pcVar2 + 4);
  }
  *pcVar2 = *pcVar2 == '\0';
  local_4c = param_1 + 4;
  piVar3 = (int *)*param_1;
  local_48 = param_2;
  local_44 = piVar5;
  if ((char)piVar3[2] != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0001bdf8();
  }
  FUN_001ae7f0(&local_4c,*(int *)(*piVar3 + 8) + piVar3[1] * 0x28);
  dVar9 = *param_3;
  if (dVar9 != 0.0) {
    pcVar2 = *(char **)(param_1[1] + param_2 * 4);
    if (*pcVar2 == '\0') {
      piVar3 = (int *)(pcVar2 + 4);
    }
    else {
      piVar3 = (int *)(pcVar2 + 0x2c);
    }
    if (piVar5[6] == 0) {
      return;
    }
    uVar6 = 0;
    do {
      FUN_001aa030(piVar5,uVar6,&local_4c);
      dVar8 = *(double *)(*piVar5 + (int)local_4c * 8);
      FUN_001aa030(piVar3,uVar6,&local_4c);
      uVar7 = uVar6 + 1;
      dVar10 = *(double *)(*piVar3 + (int)local_4c * 8);
      FUN_001aa030(piVar5,uVar6,&local_4c);
      uVar1 = piVar5[6];
      *(double *)(*piVar5 + (int)local_4c * 8) = dVar9 * dVar8 + (1.0 - dVar9) * dVar10;
      uVar6 = uVar7;
    } while (uVar7 < uVar1);
  }
  if ((param_4 != 0) && (piVar5[6] != 0)) {
    dVar9 = -INFINITY;
    uVar6 = 0;
    do {
      uVar1 = uVar6 + 1;
      FUN_001aa030(piVar5,uVar6,&local_4c);
      dVar8 = *(double *)(*piVar5 + (int)local_4c * 8);
      if (dVar9 <= dVar8) {
        dVar9 = dVar8;
      }
      uVar6 = uVar1;
    } while (uVar1 < (uint)piVar5[6]);
    uVar6 = 0;
    if (piVar5[6] != 0) {
      do {
        uVar7 = uVar6 + 1;
        FUN_001aa030(piVar5,uVar6,&local_4c);
        uVar1 = piVar5[6];
        pdVar4 = (double *)(*piVar5 + (int)local_4c * 8);
        *pdVar4 = *pdVar4 - dVar9;
        uVar6 = uVar7;
      } while (uVar7 < uVar1);
      return;
    }
  }
  return;
}

