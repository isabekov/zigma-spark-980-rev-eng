// rea decompile_all
// name: FUN_000d4d48
// address: 0xd4d48
// body: available
// range: 0xd4d48-0xd4fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd4fa4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000d4d48(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_30 [8];
  
  uVar1 = DAT_004a4f20;
  fVar6 = (-1.5707964 - param_1) + 3.1415927;
  if (6.2831855 < fVar6) {
    fVar5 = floorf(fVar6 / 6.2831855);
    fVar6 = fVar6 - fVar5 * 6.2831855;
  }
  else if (fVar6 < 0.0) {
    fVar5 = floorf(-fVar6 / 6.2831855);
    fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
  }
  if (ABS(fVar6 - 3.1415927) < 0.7853982) {
    iVar3 = 0;
  }
  else {
    fVar6 = (3.1415927 - param_1) + 3.1415927;
    if (6.2831855 < fVar6) {
      fVar5 = floorf(fVar6 / 6.2831855);
      fVar6 = fVar6 - fVar5 * 6.2831855;
    }
    else if (fVar6 < 0.0) {
      fVar5 = floorf(-fVar6 / 6.2831855);
      fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
    }
    if (ABS(fVar6 - 3.1415927) < 0.7853982) {
      iVar3 = 1;
    }
    else {
      fVar6 = (1.5707964 - param_1) + 3.1415927;
      if (6.2831855 < fVar6) {
        fVar5 = floorf(fVar6 / 6.2831855);
        fVar6 = fVar6 - fVar5 * 6.2831855;
      }
      else if (fVar6 < 0.0) {
        fVar5 = floorf(-fVar6 / 6.2831855);
        fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
      }
      if (ABS(fVar6 - 3.1415927) < 0.7853982) {
        iVar3 = 2;
      }
      else {
        fVar6 = (0.0 - param_1) + 3.1415927;
        if (6.2831855 < fVar6) {
          fVar5 = floorf(fVar6 / 6.2831855);
          fVar6 = fVar6 - fVar5 * 6.2831855;
        }
        else if (fVar6 < 0.0) {
          fVar5 = floorf(-fVar6 / 6.2831855);
          fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
        }
        if (0.7853982 <= ABS(fVar6 - 3.1415927)) {
          uVar4 = 0;
          goto LAB_000d4e8c;
        }
        iVar3 = 3;
      }
    }
  }
  uVar4 = (&DAT_003d6558)[iVar3 * 2];
LAB_000d4e8c:
  FUN_000dc884(uVar1,param_2,param_3,param_4,uVar4);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a4f2c);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
               ,0xc5);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"region_graph_set_graph_updated",0x1e);
  FUN_0024ff84(auStack_30);
  DAT_004a4f44 = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
  return 0;
}

