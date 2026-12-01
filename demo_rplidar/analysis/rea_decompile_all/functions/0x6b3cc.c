// rea decompile_all
// name: FUN_0006b3cc
// address: 0x6b3cc
// body: available
// range: 0x6b3cc-0x6b4e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b4e2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006b4de) */

void FUN_0006b3cc(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar8 = FUN_0004be44();
  *(undefined8 *)(param_1 + 0x2608) = uVar8;
  FUN_0002dc6c(param_1 + 0xe20,param_2);
  FUN_0002dc6c(param_1 + 0xe2c,param_2 + 0xc);
  FUN_0002dc6c(param_1 + 0xe38,param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  *(float *)(param_1 + 0xe44) = *(float *)(param_2 + 0x24);
  *(float *)(param_1 + 0xe48) = *(float *)(param_2 + 0x28);
  fVar5 = *(float *)(param_2 + 0x2c);
  *(float *)(param_1 + 0xe4c) = fVar5;
  fVar6 = *(float *)(param_2 + 0x30);
  *(float *)(param_1 + 0xe50) = fVar6;
  *(undefined4 *)(param_1 + 0xe54) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x40);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  uVar2 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0xe58) = uVar2;
  *(undefined4 *)(param_1 + 0xe5c) = uVar4;
  *(undefined4 *)(param_1 + 0xe60) = uVar3;
  if (*(char *)(param_1 + 0x112c) == '\0') {
    fVar6 = -1.0;
    fVar5 = -1.0;
  }
  else {
    fVar7 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = *(float *)(param_1 + 0x1130) / 0.05 + fVar5;
    fVar6 = (fVar7 - *(float *)(param_1 + 0x1134) / 0.05) - fVar6;
  }
  *(float *)(param_1 + 0xe48) = fVar6;
  *(float *)(param_1 + 0xe44) = fVar5;
  *(undefined1 *)(param_1 + 0xe65) = param_3;
  *(undefined1 *)(param_1 + 0xe64) = 1;
  *(undefined1 *)(param_1 + 0x1f19) = 1;
  *(undefined1 *)(param_1 + 0x1f70) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return;
}

