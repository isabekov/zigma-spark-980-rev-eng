// rea decompile_all
// name: FUN_00350e90
// address: 0x350e90
// body: available
// range: 0x350e90-0x351067 inclusive
// range: 0x351074-0x351077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x351074 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350e90(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint local_44;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  FUN_00350b24();
  puVar11 = (undefined4 *)param_3[1];
  puVar9 = (undefined4 *)*param_3;
  for (puVar8 = puVar9; puVar8 != puVar11; puVar8 = puVar8 + 3) {
    if ((void *)*puVar8 != (void *)0x0) {
      operator_delete((void *)*puVar8);
    }
  }
  iVar6 = *param_2;
  iVar4 = param_2[1];
  uVar1 = *param_4;
  local_34 = (undefined4 *)0x0;
  param_3[1] = (int)puVar9;
  local_30 = (undefined4 *)0x0;
  param_4[1] = uVar1;
  local_2c = (undefined4 *)0x0;
  if (iVar4 == iVar6) {
    uVar12 = 4;
    local_44 = param_1[1] - *param_1 >> 4;
  }
  else {
    uVar12 = 0;
    local_44 = iVar4 - iVar6 >> 2;
  }
  if (uVar12 < local_44) {
    iVar13 = uVar12 << 2;
    while( true ) {
      if (iVar6 == iVar4) {
        uVar10 = uVar12;
      }
      else {
        uVar10 = *(uint *)(iVar6 + iVar13);
      }
      iVar6 = uVar10 * 0x10;
      iVar4 = FUN_00350410(*param_1 + iVar6);
      if ((iVar4 == 0) && (iVar4 = FUN_00350404(*param_1 + iVar6), iVar4 == 0)) {
        iVar2 = FUN_003502fc(param_1,*(undefined4 *)(*param_1 + iVar6),1);
        local_30 = local_34;
        iVar4 = iVar2;
        do {
          iVar3 = FUN_0035033c(param_1,iVar4,0);
          iVar3 = *param_1 + iVar3 * 0x10;
          if (local_30 == local_2c) {
            FUN_001c5714(&local_34,iVar3 + 8);
          }
          else {
            if (local_30 != (undefined4 *)0x0) {
              uVar1 = *(undefined4 *)(iVar3 + 0xc);
              *local_30 = *(undefined4 *)(iVar3 + 8);
              local_30[1] = uVar1;
            }
            local_30 = local_30 + 2;
          }
          iVar4 = FUN_00350314(param_1,iVar4,0x13);
        } while (iVar2 != iVar4);
        puVar8 = (undefined4 *)param_3[1];
        if (puVar8 == (undefined4 *)param_3[2]) {
          FUN_00350680(param_3,&local_34);
        }
        else {
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[2] = 0;
            puVar8[1] = 0;
            uVar10 = (int)local_30 - (int)local_34;
            *puVar8 = 0;
            if ((int)uVar10 >> 3 == 0) {
              puVar9 = (undefined4 *)0x0;
              puVar11 = puVar8;
            }
            else {
              if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              puVar9 = operator_new(uVar10);
              puVar11 = (undefined4 *)param_3[1];
            }
            *puVar8 = puVar9;
            puVar8[1] = puVar9;
            puVar8[2] = (int)puVar9 + uVar10;
            if (local_34 != local_30) {
              puVar5 = puVar9;
              puVar7 = local_34;
              do {
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *puVar7;
                  puVar5[1] = puVar7[1];
                }
                puVar7 = puVar7 + 2;
                puVar5 = puVar5 + 2;
              } while (local_30 != puVar7);
              puVar9 = (undefined4 *)
                       ((int)puVar9 + ((int)local_30 - (int)(local_34 + 2) & 0xfffffff8U) + 8);
            }
            puVar8[1] = puVar9;
            puVar8 = puVar11;
          }
          param_3[1] = (int)(puVar8 + 3);
        }
        puVar8 = (undefined4 *)param_4[1];
        iVar6 = *param_1 + iVar6;
        if (puVar8 == (undefined4 *)param_4[2]) {
          FUN_001c5714(param_4,iVar6 + 8);
        }
        else {
          if (puVar8 != (undefined4 *)0x0) {
            uVar1 = *(undefined4 *)(iVar6 + 0xc);
            *puVar8 = *(undefined4 *)(iVar6 + 8);
            puVar8[1] = uVar1;
          }
          param_4[1] = puVar8 + 2;
        }
      }
      if (uVar12 + 1 == local_44) break;
      iVar13 = iVar13 + 4;
      uVar12 = uVar12 + 1;
      iVar6 = *param_2;
      iVar4 = param_2[1];
    }
    if (local_34 != (undefined4 *)0x0) {
      operator_delete(local_34);
    }
  }
  return;
}

