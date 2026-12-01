// rea decompile_all
// name: FUN_00096fc4
// address: 0x96fc4
// body: available
// range: 0x96fc4-0x9721b inclusive
// range: 0x97226-0x9722d inclusive
// range: 0x9723a-0x9723d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x97226 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9722a to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9723a to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00096fc4(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int local_80;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  
  local_50 = (void *)((param_5 | param_4) >> 0x1f);
  if ((int)param_3 <= (int)param_5) {
    local_50 = (void *)0x1;
  }
  if ((int)param_2 <= (int)param_4) {
    local_50 = (void *)0x1;
  }
  if (local_50 == (void *)0x0) {
    local_4c = local_50;
    local_3c = local_50;
    local_38 = local_50;
    local_34 = local_50;
    local_30 = local_50;
    local_2c = local_50;
    FUN_000377cc(&local_3c,0,0,param_3 * param_2,0);
    local_48 = (void *)0x0;
    local_44 = (uint *)0x0;
    uVar7 = param_5 - param_8;
    local_40 = (uint *)0x0;
    if ((int)uVar7 <= (int)(param_8 + param_5)) {
      local_80 = param_2 * uVar7;
      do {
        if ((int)(param_4 - param_8) <= (int)(param_8 + param_4)) {
          uVar4 = ~uVar7 >> 0x1f;
          if ((int)param_3 <= (int)uVar7) {
            uVar4 = 0;
          }
          uVar6 = param_4 - param_8;
          do {
            if ((int)((uVar6 - param_4) * (uVar6 - param_4) + (uVar7 - param_5) * (uVar7 - param_5))
                <= param_8 * param_8) {
              bVar8 = uVar6 == 0;
              if (-1 < (int)uVar6) {
                bVar8 = param_2 == uVar6;
              }
              if (((!bVar8 && (-1 < (int)uVar6 && (int)uVar6 <= (int)param_2)) && (uVar4 != 0)) &&
                 (uVar3 = local_80 + uVar6,
                 (1 << (uVar3 & 0x1f) & *(uint *)((int)local_3c + (uVar3 >> 5) * 4)) == 0)) {
                if (*(int *)(param_6 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                iVar1 = (**(code **)(param_6 + 0xc))(param_6,uVar3 + param_1);
                if (iVar1 != 0) {
                  local_60 = uVar6;
                  local_5c = uVar7;
                  if (local_44 == local_40) {
                    FUN_0004f1b8(&local_48,&local_60);
                  }
                  else {
                    if (local_44 != (uint *)0x0) {
                      *local_44 = uVar6;
                    }
                    local_44 = local_44 + 1;
                  }
                  if (local_44 == local_40) {
                    FUN_0004f1b8(&local_48,&local_5c);
                  }
                  else {
                    if (local_44 != (uint *)0x0) {
                      *local_44 = local_5c;
                    }
                    local_44 = local_44 + 1;
                  }
                }
              }
            }
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 <= (int)(param_8 + param_4));
        }
        uVar7 = uVar7 + 1;
        local_80 = local_80 + param_2;
      } while ((int)uVar7 <= (int)(param_8 + param_5));
      uVar7 = (int)local_44 - (int)local_48;
      while (7 < uVar7) {
        uVar7 = local_44[-1];
        local_44 = local_44 + -2;
        uVar6 = *local_44;
        uVar4 = uVar7 * param_2 + uVar6;
        if (*(int *)(param_7 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(param_7 + 0xc))(param_7,param_1 + uVar4);
        iVar1 = 0;
        *(uint *)((int)local_3c + (uVar4 >> 5) * 4) =
             1 << (uVar4 & 0x1f) | *(uint *)((int)local_3c + (uVar4 >> 5) * 4);
        do {
          uVar4 = (&DAT_003d3540)[iVar1] + uVar6;
          bVar8 = uVar4 == 0;
          if (-1 < (int)uVar4) {
            bVar8 = param_2 == uVar4;
          }
          if (!bVar8 && (-1 < (int)uVar4 && (int)uVar4 <= (int)param_2)) {
            uVar3 = (&DAT_003d3570)[iVar1] + uVar7;
            bVar8 = uVar3 == 0;
            if (-1 < (int)uVar3) {
              bVar8 = param_3 == uVar3;
            }
            if ((!bVar8 && (-1 < (int)uVar3 && (int)uVar3 <= (int)param_3)) &&
               (uVar5 = uVar3 * param_2 + uVar4,
               (1 << (uVar5 & 0x1f) & *(uint *)((int)local_3c + (uVar5 >> 5) * 4)) == 0)) {
              if (*(int *)(param_6 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              iVar2 = (**(code **)(param_6 + 0xc))(param_6,param_1 + uVar5);
              if (iVar2 != 0) {
                local_58 = uVar4;
                local_54 = uVar3;
                if (local_44 == local_40) {
                  FUN_0004f1b8(&local_48,&local_58);
                }
                else {
                  if (local_44 != (uint *)0x0) {
                    *local_44 = uVar4;
                  }
                  local_44 = local_44 + 1;
                }
                if (local_44 == local_40) {
                  FUN_0004f1b8(&local_48,&local_54);
                }
                else {
                  if (local_44 != (uint *)0x0) {
                    *local_44 = local_54;
                  }
                  local_44 = local_44 + 1;
                }
              }
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 4);
        uVar7 = (int)local_44 - (int)local_48;
      }
      if (local_48 != (void *)0x0) {
        operator_delete(local_48);
      }
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  return;
}

