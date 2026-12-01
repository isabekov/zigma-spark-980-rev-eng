// rea decompile_all
// name: FUN_001bd618
// address: 0x1bd618
// body: available
// range: 0x1bd618-0x1bd72f inclusive
// range: 0x1bd742-0x1bd745 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bd742 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001bd618(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_3c;
  int iStack_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  
  piVar7 = (int *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != piVar7) {
    do {
      if (*(char *)((int)piVar7 + 0x22) == '\0') {
        local_34 = (int *)0x0;
        local_30 = (int *)0x0;
        local_2c = (int *)0x0;
        piVar4 = piVar7 + 2;
        do {
          local_3c = *piVar4;
          iStack_38 = piVar4[1];
          *(undefined1 *)((int)piVar4 + 0x1a) = 1;
          if (local_2c == local_30) {
            FUN_001bd394(&local_34,&local_3c);
            piVar4 = (int *)piVar4[3];
          }
          else {
            if (local_30 != (int *)0x0) {
              *local_30 = local_3c;
              local_30[1] = iStack_38;
            }
            piVar4 = (int *)piVar4[3];
            local_30 = local_30 + 2;
          }
        } while (piVar4 != piVar7 + 2);
        puVar5 = (undefined4 *)param_1[1];
        if (puVar5 == (undefined4 *)param_1[2]) {
          FUN_001bd434(param_1,&local_34);
        }
        else {
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = (int)local_30 - (int)local_34;
            puVar5[2] = 0;
            puVar5[1] = 0;
            *puVar5 = 0;
            if ((int)uVar6 >> 3 == 0) {
              piVar4 = (int *)0x0;
              puVar8 = puVar5;
            }
            else {
              if (0x1fffffff < (uint)((int)uVar6 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              piVar4 = operator_new(uVar6);
              puVar8 = (undefined4 *)param_1[1];
            }
            *puVar5 = piVar4;
            puVar5[1] = piVar4;
            puVar5[2] = (int)piVar4 + uVar6;
            if (local_34 != local_30) {
              piVar2 = piVar4;
              piVar3 = local_34;
              do {
                if (piVar2 != (int *)0x0) {
                  iVar1 = piVar3[1];
                  *piVar2 = *piVar3;
                  piVar2[1] = iVar1;
                }
                piVar3 = piVar3 + 2;
                piVar2 = piVar2 + 2;
              } while (local_30 != piVar3);
              piVar4 = (int *)((int)piVar4 + ((int)local_30 - (int)(local_34 + 2) & 0xfffffff8U) + 8
                              );
            }
            puVar5[1] = piVar4;
            puVar5 = puVar8;
          }
          param_1[1] = puVar5 + 3;
        }
        if (local_34 != (int *)0x0) {
          operator_delete(local_34);
        }
      }
      piVar7 = (int *)*piVar7;
    } while (param_2 != piVar7);
  }
  return param_1;
}

