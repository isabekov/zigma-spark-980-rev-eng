// rea decompile_all
// name: FUN_000647f8
// address: 0x647f8
// body: available
// range: 0x647f8-0x64b41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64b3e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000649c0) */
/* WARNING: Removing unreachable block (ram,0x000649da) */
/* WARNING: Type propagation algorithm not settling */

void FUN_000647f8(int param_1,int *param_2)

{
  int iVar1;
  _List_node_base *p_Var2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_6c;
  float local_60;
  float local_5c [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 == 0) {
    fVar13 = *(float *)(param_1 + 0x1148);
    fVar12 = *(float *)(param_1 + 0x114c);
    fVar15 = *(float *)(param_1 + 0x1150);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c84));
    if (iVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 0x1ca4);
      if (0x32 < uVar3) {
        do {
          pvVar4 = *(void **)(param_1 + 0x1c9c);
          *(uint *)(param_1 + 0x1ca4) = uVar3 - 1;
          std::__detail::_List_node_base::_M_unhook();
          operator_delete(pvVar4);
          uVar3 = *(uint *)(param_1 + 0x1ca4);
        } while (0x32 < uVar3);
      }
      fVar6 = (float)FUN_000a2ae0();
      iVar1 = *param_2;
      fVar6 = fVar6 / 2000.0;
      if (iVar1 << 0x1b < 0) {
        if ((float)param_2[2] == 0.0) {
          fVar14 = 0.2617994;
          local_6c = 3;
          fVar11 = fVar15 - 0.2617994;
        }
        else {
          fVar14 = 0.0;
          if (0.0 < (float)param_2[2]) {
            fVar11 = fVar15 + 0.7853982;
          }
          else {
            fVar11 = fVar15 - 0.7853982;
          }
          local_6c = 1;
        }
        iVar1 = 0;
        do {
          sincosf(fVar11,local_5c,&local_60);
          fVar10 = fVar13 + local_60 * fVar6;
          fVar9 = fVar12 + local_5c[0] * fVar6;
          for (piVar5 = *(int **)(param_1 + 0x1c9c); piVar5 != (int *)(param_1 + 0x1c9c);
              piVar5 = (int *)*piVar5) {
            fVar7 = fVar9 - (float)piVar5[3];
            fVar8 = fVar10 - (float)piVar5[2];
            fVar7 = fVar7 * fVar7 + fVar8 * fVar8;
            if (fVar7 < 0.0) {
              sqrtf(fVar7);
            }
            if (SQRT(fVar7) < 0.04) goto joined_r0x00064954;
          }
          p_Var2 = operator_new(0x10);
          *(float *)(p_Var2 + 8) = fVar10;
          *(float *)(p_Var2 + 0xc) = fVar9;
          std::__detail::_List_node_base::_M_hook(p_Var2);
          *(int *)(param_1 + 0x1ca4) = *(int *)(param_1 + 0x1ca4) + 1;
joined_r0x00064954:
          fVar11 = fVar11 + fVar14;
          iVar1 = iVar1 + 1;
        } while (local_6c != iVar1);
        iVar1 = *param_2;
      }
      if (iVar1 << 0x18 < 0) {
        iVar1 = param_2[3];
        if (iVar1 << 0x1e < 0) {
          sincosf(fVar15 + 0.34906587,local_5c,&local_60);
          fVar11 = local_60 * fVar6;
          fVar14 = local_5c[0] * fVar6;
          p_Var2 = operator_new(0x10);
          *(float *)(p_Var2 + 8) = fVar13 + fVar11;
          *(float *)(p_Var2 + 0xc) = fVar12 + fVar14;
          std::__detail::_List_node_base::_M_hook(p_Var2);
          iVar1 = param_2[3];
          *(int *)(param_1 + 0x1ca4) = *(int *)(param_1 + 0x1ca4) + 1;
        }
        if (iVar1 << 0x1c < 0) {
          sincosf(fVar15 - 0.34906587,local_5c,&local_60);
          fVar11 = local_60 * fVar6;
          fVar14 = local_5c[0] * fVar6;
          p_Var2 = operator_new(0x10);
          *(float *)(p_Var2 + 8) = fVar13 + fVar11;
          *(float *)(p_Var2 + 0xc) = fVar12 + fVar14;
          std::__detail::_List_node_base::_M_hook(p_Var2);
          iVar1 = param_2[3];
          *(int *)(param_1 + 0x1ca4) = *(int *)(param_1 + 0x1ca4) + 1;
        }
        if (iVar1 << 0x1f < 0) {
          sincosf(fVar15 + 1.2217306,local_5c,&local_60);
          fVar11 = local_60 * fVar6;
          fVar14 = local_5c[0] * fVar6;
          p_Var2 = operator_new(0x10);
          *(float *)(p_Var2 + 8) = fVar13 + fVar11;
          *(float *)(p_Var2 + 0xc) = fVar12 + fVar14;
          std::__detail::_List_node_base::_M_hook(p_Var2);
          iVar1 = param_2[3];
          *(int *)(param_1 + 0x1ca4) = *(int *)(param_1 + 0x1ca4) + 1;
        }
        if (iVar1 << 0x1b < 0) {
          sincosf(fVar15 - 1.2217306,local_5c,&local_60);
          p_Var2 = operator_new(0x10);
          *(float *)(p_Var2 + 8) = fVar13 + local_60 * fVar6;
          *(float *)(p_Var2 + 0xc) = fVar12 + local_5c[0] * fVar6;
          std::__detail::_List_node_base::_M_hook(p_Var2);
          *(int *)(param_1 + 0x1ca4) = *(int *)(param_1 + 0x1ca4) + 1;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c84));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
}

