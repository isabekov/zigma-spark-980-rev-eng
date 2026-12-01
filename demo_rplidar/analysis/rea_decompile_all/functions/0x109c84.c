// rea decompile_all
// name: FUN_00109c84
// address: 0x109c84
// body: available
// range: 0x109c84-0x109d3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x109d3a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00109d38) */
/* WARNING: Removing unreachable block (ram,0x00109cb8) */
/* WARNING: Removing unreachable block (ram,0x00109d0c) */

byte FUN_00109c84(char *param_1,ushort param_2,short param_3)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  char *pcVar6;
  byte bVar7;
  ushort uVar8;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  bVar7 = 0;
  if (*param_1 != '\0') {
    FUN_00109ac4(param_1);
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      pcVar4 = param_1 + 0x14;
      pcVar6 = *(char **)(param_1 + 0x18);
      do {
        while( true ) {
          uVar2 = *(ushort *)(pcVar6 + 0x10);
          if (param_2 == uVar2) {
            uVar8 = (ushort)(*(short *)(pcVar6 + 0x12) < param_3);
          }
          else {
            uVar8 = uVar2;
            if ((short)uVar2 < (short)param_2) {
              uVar8 = 1;
            }
            if ((short)param_2 < (short)uVar2) {
              uVar8 = 0;
            }
          }
          if (uVar8 != 0) break;
          pcVar1 = pcVar6 + 8;
          pcVar4 = pcVar6;
          pcVar6 = *(char **)pcVar1;
          if (*(char **)pcVar1 == (char *)0x0) goto LAB_00109cf2;
        }
        pcVar6 = *(char **)(pcVar6 + 0xc);
      } while (pcVar6 != (char *)0x0);
LAB_00109cf2:
      if (param_1 + 0x14 != pcVar4) {
        if (param_2 == *(ushort *)(pcVar4 + 0x10)) {
          bVar5 = param_3 < *(short *)(pcVar4 + 0x12);
        }
        else if ((short)param_2 < (short)*(ushort *)(pcVar4 + 0x10)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        bVar7 = bVar5 ^ 1;
        goto LAB_00109cac;
      }
    }
    bVar7 = 0;
  }
LAB_00109cac:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar7;
}

