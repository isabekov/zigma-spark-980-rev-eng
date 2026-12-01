// rea decompile_all
// name: FUN_00069e00
// address: 0x69e00
// body: available
// range: 0x69e00-0x6a1a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a19e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006a0b6) */
/* WARNING: Removing unreachable block (ram,0x00069f60) */
/* WARNING: Removing unreachable block (ram,0x00069f78) */
/* WARNING: Removing unreachable block (ram,0x00069fa6) */
/* WARNING: Removing unreachable block (ram,0x0006a114) */
/* WARNING: Removing unreachable block (ram,0x0006a12a) */
/* WARNING: Removing unreachable block (ram,0x0006a158) */
/* WARNING: Removing unreachable block (ram,0x0006a108) */

undefined4 FUN_00069e00(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  condition_variable *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  timespec local_30;
  
  iVar2 = FUN_000e0208();
  if (0x800 < param_3 || iVar2 == 0) {
    return 0;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3a8);
  if (iVar2 == 0) {
    iVar7 = DAT_0048f3f0 + 1;
    DAT_0048f3f0 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3a8);
    puVar3 = malloc(8);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar4 = operator_new(0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    *puVar3 = puVar4;
    this = operator_new(0x30);
    std::condition_variable::condition_variable(this);
    puVar3[1] = this;
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar2 == 0) {
      if (DAT_0048f40c == 0) {
        DAT_0048f412 = 0;
        DAT_0048f413 = 0;
        iVar6 = 0;
        DAT_0048f414 = 0;
        DAT_0048f40c = iVar7;
        DAT_0048f410 = param_4;
        DAT_0048f418 = puVar3;
      }
      else {
        if (DAT_0048f41c == 0) {
          iVar6 = 1;
        }
        else if (DAT_0048f42c == 0) {
          iVar6 = 2;
        }
        else if (DAT_0048f43c == 0) {
          iVar6 = 3;
        }
        else if (DAT_0048f44c == 0) {
          iVar6 = 4;
        }
        else if (DAT_0048f45c == 0) {
          iVar6 = 5;
        }
        else if (DAT_0048f46c == 0) {
          iVar6 = 6;
        }
        else if (DAT_0048f47c == 0) {
          iVar6 = 7;
        }
        else if (DAT_0048f48c == 0) {
          iVar6 = 8;
        }
        else if (DAT_0048f49c == 0) {
          iVar6 = 9;
        }
        else if (DAT_0048f4ac == 0) {
          iVar6 = 10;
        }
        else if (DAT_0048f4bc == 0) {
          iVar6 = 0xb;
        }
        else if (DAT_0048f4cc == 0) {
          iVar6 = 0xc;
        }
        else if (DAT_0048f4dc == 0) {
          iVar6 = 0xd;
        }
        else if (DAT_0048f4ec == 0) {
          iVar6 = 0xe;
        }
        else {
          if (DAT_0048f4fc != 0) {
            FUN_0005f75c("error: wait_response exceed!\n");
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
            FUN_00062b7c(puVar3);
            return 0;
          }
          iVar6 = 0xf;
        }
        (&DAT_0048f40c)[iVar6 * 4] = iVar7;
        (&DAT_0048f410)[iVar6 * 8] = param_4;
        (&DAT_0048f418)[iVar6 * 4] = puVar3;
        (&DAT_0048f412)[iVar6 * 0x10] = 0;
        (&DAT_0048f413)[iVar6 * 0x10] = 0;
        (&DAT_0048f414)[iVar6 * 4] = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      do {
        uVar8 = DAT_0048f50c;
        iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
        if (iVar2 != 0) goto LAB_0006a19e;
        FUN_000e0214(iVar7,iVar7,param_1,param_2,param_3,uVar8);
        DAT_004a58ec = DAT_004a58ec + 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
        FUN_00069d38(puVar3);
        iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
        if (iVar2 != 0) goto LAB_0006a19e;
        cVar1 = (&DAT_0048f412)[iVar6 * 0x10];
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      } while (cVar1 == '\0');
LAB_0006a076:
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
      if (iVar2 == 0) {
        cVar1 = (&DAT_0048f413)[iVar6 * 0x10];
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
        if (cVar1 != '\0') {
          iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
          if (iVar2 == 0) {
            uVar8 = (&DAT_0048f414)[iVar6 * 4];
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
            iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
            if (iVar2 == 0) {
              (&DAT_0048f40c)[iVar6 * 4] = 0;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
              FUN_00062b7c(puVar3);
              return uVar8;
            }
          }
          goto LAB_0006a19e;
        }
        local_30.tv_nsec = 50000000;
        local_30.tv_sec = 0;
        do {
          iVar2 = nanosleep(&local_30,&local_30);
          if (iVar2 != -1) break;
          piVar5 = __errno_location();
        } while (*piVar5 == 4);
        goto LAB_0006a076;
      }
    }
  }
LAB_0006a19e:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar2);
}

