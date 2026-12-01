// rea decompile_all
// name: FUN_00063910
// address: 0x63910
// body: available
// range: 0x63910-0x639b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x639b6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000639a4) */

void FUN_00063910(int param_1,float *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_5b8 [360];
  float fStack_18;
  
  pfVar4 = local_5b8;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf00));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  memcpy(local_5b8,(void *)(param_1 + 0x5a4),0x5a0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf00));
  do {
    while( true ) {
      fVar7 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
      uVar5 = uVar1 | (uint)NAN(fVar7) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) ||
         (uVar5 = in_fpscr, 0.4 <= fVar7)) break;
      fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10d8),
                                         (byte)(in_fpscr >> 0x16) & 3);
      *param_2 = fVar6 + fVar7;
      param_2 = param_2 + 1;
      if (&fStack_18 == pfVar4) {
        return;
      }
    }
    *param_2 = fVar7;
    param_2 = param_2 + 1;
    in_fpscr = uVar5;
  } while (&fStack_18 != pfVar4);
  return;
}

