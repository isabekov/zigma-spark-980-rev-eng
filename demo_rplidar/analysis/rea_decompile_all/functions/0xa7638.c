// rea decompile_all
// name: FUN_000a7638
// address: 0xa7638
// body: available
// range: 0xa7638-0xa7727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa7724 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a7638(float param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 auStack_30 [8];
  
  fVar6 = *(float *)(param_3 + 0x68);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_000a7168(param_3);
  if (6 < param_4) {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0x134);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"invalid scene",0xd);
    uVar5 = 0;
    FUN_0024ff84(auStack_30);
    goto LAB_000a76de;
  }
  iVar1 = (int)(param_1 / fVar6) - *(int *)(param_3 + 200);
  if (-1 < iVar1) {
    uVar3 = (int)(param_2 / fVar6) - *(int *)(param_3 + 0xcc);
    uVar4 = ~uVar3 >> 0x1f;
    if (*(int *)(param_3 + 0xd0) <= iVar1) {
      uVar4 = 0;
    }
    uVar5 = 0;
    if (uVar4 == 0) goto LAB_000a76de;
    if ((int)uVar3 < *(int *)(param_3 + 0xd4)) {
      if (((uint)*(byte *)(*(int *)(param_3 + 0xd0) * uVar3 + *(int *)(param_3 + 0xbc) + iVar1) &
          *(uint *)(&DAT_003d41f8 + param_4 * 8)) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      goto LAB_000a76de;
    }
  }
  uVar5 = 0;
LAB_000a76de:
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x90));
  return uVar5;
}

