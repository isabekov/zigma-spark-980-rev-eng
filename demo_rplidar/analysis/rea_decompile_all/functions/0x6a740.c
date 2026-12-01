// rea decompile_all
// name: FUN_0006a740
// address: 0x6a740
// body: available
// range: 0x6a740-0x6aa15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a878 to 0x62b7c FUN_00062b7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6a97e to 0x62b7c FUN_00062b7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6a9c6 to 0x62b7c FUN_00062b7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6aa12 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006a87c) */
/* WARNING: Removing unreachable block (ram,0x0006a890) */
/* WARNING: Removing unreachable block (ram,0x0006a8be) */
/* WARNING: Removing unreachable block (ram,0x0006a982) */
/* WARNING: Removing unreachable block (ram,0x0006a98e) */
/* WARNING: Removing unreachable block (ram,0x0006a9b8) */

void FUN_0006a740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  condition_variable *this;
  int iVar6;
  int iVar7;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3a8);
  if (iVar3 == 0) {
    iVar6 = DAT_0048f3f0 + 1;
    DAT_0048f3f0 = iVar6;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3a8);
    puVar4 = malloc(8);
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    puVar5 = operator_new(0x18);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    *puVar4 = puVar5;
    this = operator_new(0x30);
    std::condition_variable::condition_variable(this);
    puVar4[1] = this;
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar3 == 0) {
      if (DAT_0048f40c == 0) {
        DAT_0048f412 = 0;
        DAT_0048f413 = 0;
        iVar7 = 0;
        DAT_0048f414 = 0;
        DAT_0048f40c = iVar6;
        DAT_0048f410 = (short)param_2;
        DAT_0048f418 = puVar4;
      }
      else {
        if (DAT_0048f41c == 0) {
          iVar7 = 1;
        }
        else if (DAT_0048f42c == 0) {
          iVar7 = 2;
        }
        else if (DAT_0048f43c == 0) {
          iVar7 = 3;
        }
        else if (DAT_0048f44c == 0) {
          iVar7 = 4;
        }
        else if (DAT_0048f45c == 0) {
          iVar7 = 5;
        }
        else if (DAT_0048f46c == 0) {
          iVar7 = 6;
        }
        else if (DAT_0048f47c == 0) {
          iVar7 = 7;
        }
        else if (DAT_0048f48c == 0) {
          iVar7 = 8;
        }
        else if (DAT_0048f49c == 0) {
          iVar7 = 9;
        }
        else if (DAT_0048f4ac == 0) {
          iVar7 = 10;
        }
        else if (DAT_0048f4bc == 0) {
          iVar7 = 0xb;
        }
        else if (DAT_0048f4cc == 0) {
          iVar7 = 0xc;
        }
        else if (DAT_0048f4dc == 0) {
          iVar7 = 0xd;
        }
        else if (DAT_0048f4ec == 0) {
          iVar7 = 0xe;
        }
        else {
          if (DAT_0048f4fc != 0) {
            FUN_0005f75c("error: wait_response exceed!\n");
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
            FUN_00062b7c(puVar4);
            return;
          }
          iVar7 = 0xf;
        }
        (&DAT_0048f40c)[iVar7 * 4] = iVar6;
        (&DAT_0048f410)[iVar7 * 8] = (short)param_2;
        (&DAT_0048f418)[iVar7 * 4] = puVar4;
        (&DAT_0048f412)[iVar7 * 0x10] = 0;
        (&DAT_0048f413)[iVar7 * 0x10] = 0;
        (&DAT_0048f414)[iVar7 * 4] = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      do {
        uVar2 = DAT_0048f50c;
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
        if (iVar3 != 0) goto LAB_0006aa12;
        FUN_000e0214(iVar6,param_1,param_2,param_3,param_4,uVar2);
        DAT_004a58ec = DAT_004a58ec + 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
        FUN_00069d38(puVar4);
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
        if (iVar3 != 0) goto LAB_0006aa12;
        cVar1 = (&DAT_0048f412)[iVar7 * 0x10];
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      } while (cVar1 == '\0');
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
      if (iVar3 == 0) {
        (&DAT_0048f40c)[iVar7 * 4] = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
        FUN_00062b7c(puVar4);
        return;
      }
    }
  }
LAB_0006aa12:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar3);
}

