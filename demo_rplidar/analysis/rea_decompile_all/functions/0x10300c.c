// rea decompile_all
// name: FUN_0010300c
// address: 0x10300c
// body: available
// range: 0x10300c-0x10312b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x103128 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00103082) */
/* WARNING: Removing unreachable block (ram,0x001030a0) */

int FUN_0010300c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x9c);
  piVar3 = (int *)(*(undefined4 **)(param_1 + 0x9c))[1];
  if (param_2 < ((int)piVar3 - (int)piVar2 >> 2) * -0x57403d5d) {
    if (piVar2[param_2 * 0x10b + 0xeb] < 0) {
      if (piVar2 != piVar3) {
        if (*(int *)(param_1 + 0x184) == 0) {
          do {
            if ((((*(byte *)(piVar2 + 0xef) & 1) == 0 && (char)piVar2[0xea] == '\0') &&
                (piVar2[0xeb] < 0)) &&
               (iVar1 = FUN_00100bb8(piVar2 + 2,piVar2[1],param_3), iVar1 != 0)) goto LAB_00103122;
            piVar2 = piVar2 + 0x10b;
          } while (piVar3 != piVar2);
        }
        else {
LAB_001030c8:
          do {
            if (-1 < (int)((uint)*(byte *)(piVar2 + 0xef) << 0x1e) && (char)piVar2[0xea] == '\0') {
              if (-1 < piVar2[0xeb]) {
                piVar2 = piVar2 + 0x10b;
                if (piVar3 == piVar2) break;
                goto LAB_001030c8;
              }
              iVar1 = FUN_00100bb8(piVar2 + 2,piVar2[1],param_3);
              if (iVar1 != 0) goto LAB_00103122;
            }
            piVar2 = piVar2 + 0x10b;
          } while (piVar3 != piVar2);
        }
      }
      param_2 = -1;
    }
    else {
      iVar1 = FUN_00100bb8(piVar2 + param_2 * 0x10b + 2,piVar2[param_2 * 0x10b + 1],param_3);
      if (iVar1 == 0) {
        param_2 = -1;
      }
    }
  }
  else {
    param_2 = -1;
  }
LAB_00103076:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return param_2;
LAB_00103122:
  param_2 = *piVar2;
  goto LAB_00103076;
}

