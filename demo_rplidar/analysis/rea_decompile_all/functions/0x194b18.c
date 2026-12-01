// rea decompile_all
// name: FUN_00194b18
// address: 0x194b18
// body: available
// range: 0x194b18-0x194db1 inclusive
// range: 0x194dce-0x194df7 inclusive
// range: 0x194e1c-0x194e23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x194dae to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x194dce to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x194df4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x194e1c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x194e20 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00194d90) */
/* WARNING: Removing unreachable block (ram,0x00194da0) */
/* WARNING: Removing unreachable block (ram,0x00194dd2) */
/* WARNING: Removing unreachable block (ram,0x00194dd6) */
/* WARNING: Removing unreachable block (ram,0x00194d12) */
/* WARNING: Removing unreachable block (ram,0x00194d18) */

uint FUN_00194b18(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  string *psVar7;
  pthread_mutex_t *__mutex;
  bool bVar8;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [5];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  iVar2 = DAT_004cfdcc;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (DAT_004cfd35 != '\0') {
    bVar8 = DAT_004cfd6c <= DAT_004cfd54;
    if (DAT_004cfd54 == DAT_004cfd6c) {
      bVar8 = DAT_004cfd68 <= DAT_004cfd50;
    }
    if (!bVar8) {
      param_1 = param_1 | 1;
    }
    if (param_1 != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar2 == 0) {
        return 0;
      }
      local_70 = local_68;
      local_58 = local_50;
      local_6c = 0;
      local_68[0] = 0;
      local_54 = 0;
      local_50[0] = 0;
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      local_78 = local_50;
      local_7c = local_68;
      std::__cxx11::string::_M_assign((string *)&local_70);
      std::__cxx11::string::_M_assign((string *)&local_58);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      FUN_0019325c(local_58);
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      std::__cxx11::string::_M_assign((string *)&DAT_004cfdb0);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      iVar2 = DAT_004cfda0;
      if (DAT_004cfd9c != DAT_004cfda0) {
        psVar7 = (string *)(DAT_004cfd9c + 0x30);
        iVar1 = DAT_004cfd9c;
        do {
          __mutex = *(pthread_mutex_t **)(psVar7 + -0x30);
          iVar3 = pthread_mutex_lock(__mutex);
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar3);
          }
          if (-1 < *(int *)(psVar7 + 0x18)) {
            if (0 < *(int *)(psVar7 + 0x24)) {
              FUN_0018f26c(iVar1);
            }
            FUN_00191e2c(iVar1);
            if (psVar7[0x2d] == (string)0x0) {
              psVar7[0x2d] = (string)0x1;
              iVar6 = *(int *)(psVar7 + -8) + 1;
              *(int *)(psVar7 + -8) = iVar6;
              iVar3 = 0;
            }
            else {
              iVar6 = *(int *)(psVar7 + -8);
              iVar3 = *(int *)(psVar7 + -4) + 1;
            }
            *(int *)(psVar7 + -4) = iVar3;
            FUN_0019127c(&local_40,(string *)&local_58,iVar1 + 8,iVar6,iVar3);
            puVar5 = *(undefined4 **)psVar7;
            if (local_40 == local_38) {
              std::__cxx11::string::_M_assign(psVar7);
            }
            else {
              if (puVar5 == (undefined4 *)(iVar1 + 0x38)) {
                *(undefined4 **)psVar7 = local_40;
                *(undefined4 *)(psVar7 + 4) = local_3c;
                *(undefined4 *)(psVar7 + 8) = local_38[0];
              }
              else {
                *(undefined4 **)psVar7 = local_40;
                uVar4 = *(undefined4 *)(psVar7 + 8);
                *(undefined4 *)(psVar7 + 4) = local_3c;
                *(undefined4 *)(psVar7 + 8) = local_38[0];
                if (puVar5 != (undefined4 *)0x0) {
                  local_40 = puVar5;
                  local_38[0] = uVar4;
                  goto LAB_00194c7e;
                }
              }
              local_40 = local_38;
            }
LAB_00194c7e:
            local_3c = 0;
            *(undefined1 *)local_40 = 0;
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            *(undefined4 *)(psVar7 + 0x1c) = 0;
            uVar4 = FUN_0018e2c8(*(undefined4 *)psVar7,*(undefined4 *)(psVar7 + -0x10));
            *(undefined4 *)(psVar7 + 0x18) = uVar4;
          }
          pthread_mutex_unlock(__mutex);
          iVar1 = iVar1 + 100;
          psVar7 = psVar7 + 100;
        } while (iVar1 != iVar2);
      }
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      DAT_004cfdcc = iVar2;
      *DAT_004cfdc8 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      if (DAT_004cfdac != (code *)0x0) {
        (*DAT_004cfdac)((string *)&local_70);
      }
      if (local_58 != local_78) {
        operator_delete(local_58);
      }
      if (local_70 == local_7c) {
        return param_1;
      }
      operator_delete(local_70);
      return param_1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return 0;
}

