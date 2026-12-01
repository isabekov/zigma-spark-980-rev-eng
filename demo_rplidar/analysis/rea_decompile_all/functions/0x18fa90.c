// rea decompile_all
// name: FUN_0018fa90
// address: 0x18fa90
// body: available
// range: 0x18fa90-0x18fd89 inclusive
// range: 0x18fdde-0x18fde9 inclusive
// range: 0x18fe24-0x18fe3f inclusive
// range: 0x18fe6c-0x18fe6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18fabc to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fb78 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fc5e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fde6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fe24 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fe6c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0018fa90(uint *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint *local_54;
  undefined4 *local_50;
  uint *local_4c;
  uint *local_44;
  uint *local_40;
  uint local_30;
  uint local_2c [2];
  
  puVar4 = param_1 + 2;
  uVar9 = param_2[1];
  *param_1 = (uint)puVar4;
  puVar12 = (undefined1 *)*param_2;
  if (puVar12 != (undefined1 *)-uVar9 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar9;
  if (uVar9 < 0x10) {
    if (uVar9 == 1) {
      *(undefined1 *)(param_1 + 2) = *puVar12;
      goto LAB_0018fad8;
    }
    if (uVar9 == 0) goto LAB_0018fad8;
  }
  else {
    puVar4 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_2c);
    *param_1 = (uint)puVar4;
    param_1[2] = local_2c[0];
  }
  memcpy(puVar4,puVar12,uVar9);
  puVar4 = (uint *)*param_1;
LAB_0018fad8:
  param_1[1] = local_2c[0];
  *(undefined1 *)((int)puVar4 + local_2c[0]) = 0;
  iVar10 = param_2[7];
  iVar5 = param_2[6];
  param_1[6] = 0;
  param_1[7] = 0;
  uVar11 = iVar10 - iVar5;
  param_1[8] = 0;
  uVar9 = ((int)uVar11 >> 2) * -0x45d1745d;
  if (uVar9 == 0) {
    local_40 = (uint *)0x0;
  }
  else {
    if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_40 = operator_new(uVar11);
  }
  param_1[6] = (uint)local_40;
  param_1[7] = (uint)local_40;
  param_1[8] = uVar11 + (int)local_40;
  local_50 = (undefined4 *)param_2[6];
  puVar6 = (undefined4 *)param_2[7];
  if (local_50 != puVar6) {
    local_54 = local_40 + 2;
    local_4c = local_40;
    do {
      if (local_4c != (uint *)0x0) {
        uVar9 = local_50[1];
        local_54[-2] = (uint)local_54;
        puVar12 = (undefined1 *)*local_50;
        if (puVar12 != (undefined1 *)-uVar9 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_30 = uVar9;
        if (uVar9 < 0x10) {
          puVar4 = local_54;
          if (uVar9 == 1) {
            *(undefined1 *)local_54 = *puVar12;
          }
          else if (uVar9 != 0) {
            goto LAB_0018fd3e;
          }
        }
        else {
          puVar4 = (uint *)std::__cxx11::string::_M_create(local_4c,(uint)&local_30);
          local_54[-2] = (uint)puVar4;
          *local_54 = local_30;
LAB_0018fd3e:
          memcpy(puVar4,puVar12,uVar9);
          puVar4 = (uint *)local_54[-2];
        }
        local_54[-1] = local_30;
        *(undefined1 *)((int)puVar4 + local_30) = 0;
        iVar5 = local_50[6];
        iVar10 = local_50[7];
        local_54[4] = 0;
        local_54[5] = 0;
        uVar11 = iVar10 - iVar5;
        local_54[6] = 0;
        uVar9 = ((int)uVar11 >> 2) * -0x45d1745d;
        if (uVar9 == 0) {
          local_44 = (uint *)0x0;
        }
        else {
          if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_44 = operator_new(uVar11);
        }
        local_54[4] = (uint)local_44;
        local_54[6] = uVar11 + (int)local_44;
        local_54[5] = (uint)local_44;
        puVar8 = (undefined4 *)local_50[6];
        puVar7 = (undefined4 *)local_50[7];
        if (puVar8 != puVar7) {
          puVar4 = local_44 + 2;
          do {
            if (local_44 != (uint *)0x0) {
              uVar9 = puVar8[1];
              puVar4[-2] = (uint)puVar4;
              puVar12 = (undefined1 *)*puVar8;
              if (puVar12 != (undefined1 *)-uVar9 && puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_logic_error("basic_string::_M_construct null not valid");
              }
              local_2c[0] = uVar9;
              if (uVar9 < 0x10) {
                puVar3 = puVar4;
                if (uVar9 == 1) {
                  *(undefined1 *)puVar4 = *puVar12;
                }
                else if (uVar9 != 0) {
                  goto LAB_0018fd10;
                }
              }
              else {
                puVar3 = (uint *)std::__cxx11::string::_M_create(local_44,(uint)local_2c);
                puVar4[-2] = (uint)puVar3;
                *puVar4 = local_2c[0];
LAB_0018fd10:
                memcpy(puVar3,puVar12,uVar9);
                puVar3 = (uint *)puVar4[-2];
              }
              puVar4[-1] = local_2c[0];
              *(undefined1 *)((int)puVar3 + local_2c[0]) = 0;
              iVar5 = puVar8[6];
              iVar10 = puVar8[7];
              puVar4[4] = 0;
              puVar4[5] = 0;
              uVar11 = iVar10 - iVar5;
              puVar4[6] = 0;
              uVar9 = ((int)uVar11 >> 2) * -0x45d1745d;
              pvVar2 = (void *)0x0;
              if (uVar9 != 0) {
                if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar2 = operator_new(uVar11);
              }
              puVar4[4] = (uint)pvVar2;
              puVar4[6] = uVar11 + (int)pvVar2;
              puVar4[5] = (uint)pvVar2;
              iVar10 = puVar8[7];
              for (iVar5 = puVar8[6]; iVar5 != iVar10; iVar5 = iVar5 + 0x2c) {
                if (pvVar2 != (void *)0x0) {
                  FUN_0018fa90(pvVar2,iVar5);
                  *(undefined4 *)((int)pvVar2 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
                }
                pvVar2 = (void *)((int)pvVar2 + 0x2c);
              }
              uVar1 = *(undefined1 *)(puVar8 + 9);
              uVar9 = puVar8[10];
              puVar4[5] = (uint)pvVar2;
              *(undefined1 *)(puVar4 + 7) = uVar1;
              puVar4[8] = uVar9;
            }
            puVar8 = puVar8 + 0xb;
            local_44 = local_44 + 0xb;
            puVar4 = puVar4 + 0xb;
          } while (puVar7 != puVar8);
        }
        uVar1 = *(undefined1 *)(local_50 + 9);
        uVar9 = local_50[10];
        local_54[5] = (uint)local_44;
        *(undefined1 *)(local_54 + 7) = uVar1;
        local_54[8] = uVar9;
      }
      local_40 = local_4c + 0xb;
      local_50 = local_50 + 0xb;
      local_54 = local_54 + 0xb;
      local_4c = local_40;
    } while (puVar6 != local_50);
  }
  uVar1 = *(undefined1 *)(param_2 + 9);
  param_1[7] = (uint)local_40;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return param_1;
}

