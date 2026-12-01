// rea decompile_all
// name: FUN_00110f50
// address: 0x110f50
// body: available
// range: 0x110f50-0x111113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x111110 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110f50(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  void *local_4c;
  void *local_48;
  void *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar9 = *(int **)(param_1 + 0x9c);
  iVar1 = *piVar9;
  if (param_2 < (piVar9[1] - iVar1 >> 2) * -0x57403d5d) {
    *(char *)(param_2 * 0x42c + iVar1 + 0x421) = (char)param_3;
  }
  if (param_3 == 0) {
    iVar4 = piVar9[1];
    pvVar7 = (void *)*piVar9;
    iVar8 = *(int *)(param_2 * 0x42c + iVar1 + 0x3b0);
    iVar1 = iVar4 - (int)pvVar7;
    local_4c = (void *)0x0;
    local_48 = local_4c;
    local_44 = local_4c;
    if (0x42b < iVar1) {
      iVar6 = 0;
      do {
        pvVar3 = (void *)(iVar6 * 0x42c + (int)pvVar7);
        if (iVar8 != *(int *)((int)pvVar3 + 0x3b0)) {
          if (local_48 == local_44) {
            FUN_0010f358(&local_4c);
            piVar9 = *(int **)(param_1 + 0x9c);
            pvVar7 = (void *)*piVar9;
            iVar4 = piVar9[1];
            iVar1 = iVar4 - (int)pvVar7;
          }
          else {
            pvVar2 = (void *)0x0;
            if (local_48 != (void *)0x0) {
              pvVar2 = memcpy(local_48,pvVar3,0x42c);
            }
            local_48 = (void *)((int)pvVar2 + 0x42c);
            iVar4 = piVar9[1];
            iVar1 = iVar4 - (int)pvVar7;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (iVar1 >> 2) * -0x57403d5d);
      if (0x42b < iVar1) {
        iVar6 = 0;
        do {
          while (pvVar3 = (void *)(iVar6 * 0x42c + (int)pvVar7),
                iVar8 != *(int *)((int)pvVar3 + 0x3b0)) {
LAB_0011102e:
            iVar6 = iVar6 + 1;
            iVar5 = (iVar1 >> 2) * -0x57403d5d;
            if (iVar5 <= iVar6) goto LAB_00111074;
          }
          if (local_48 == local_44) {
            FUN_0010f358(&local_4c);
            piVar9 = *(int **)(param_1 + 0x9c);
            iVar4 = piVar9[1];
            pvVar7 = (void *)*piVar9;
            iVar1 = iVar4 - (int)pvVar7;
            goto LAB_0011102e;
          }
          pvVar2 = (void *)0x0;
          if (local_48 != (void *)0x0) {
            pvVar2 = memcpy(local_48,pvVar3,0x42c);
          }
          local_48 = (void *)((int)pvVar2 + 0x42c);
          iVar6 = iVar6 + 1;
          iVar4 = piVar9[1];
          iVar1 = iVar4 - (int)pvVar7;
          iVar5 = (iVar1 >> 2) * -0x57403d5d;
        } while (iVar6 < iVar5);
LAB_00111074:
        if (0 < iVar5) {
          iVar8 = 0;
          do {
            *(undefined4 *)((int)local_4c + iVar8) = *(undefined4 *)((int)pvVar7 + iVar8);
            iVar8 = iVar8 + 0x42c;
          } while (iVar1 != iVar8);
        }
      }
    }
    *piVar9 = (int)local_4c;
    piVar9[1] = (int)local_48;
    iVar1 = piVar9[2];
    piVar9[2] = (int)local_44;
    local_4c = pvVar7;
    local_48 = (void *)iVar4;
    local_44 = (void *)iVar1;
    FUN_001019b8(local_40,"set_room_candidate");
    FUN_00105248(param_1,local_40,*(undefined4 *)(param_1 + 0x9c));
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_4c != (void *)0x0) {
      operator_delete(local_4c);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

