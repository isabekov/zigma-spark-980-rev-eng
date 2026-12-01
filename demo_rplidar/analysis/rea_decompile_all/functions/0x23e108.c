// rea decompile_all
// name: FUN_0023e108
// address: 0x23e108
// body: available
// range: 0x23e108-0x23e2ed inclusive
// range: 0x23e320-0x23e32b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23e154 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23e21a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23e328 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023e108(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_30;
  uint local_2c [2];
  
  puVar1 = operator_new(0x38);
  puVar11 = puVar1 + 3;
  uVar7 = param_2[1];
  puVar10 = (undefined1 *)*param_2;
  *puVar1 = &DAT_00464e60;
  puVar1[1] = puVar11;
  if (puVar10 != (undefined1 *)-uVar7 && puVar10 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_30 = uVar7;
  if (uVar7 < 0x10) {
    if (uVar7 == 1) {
      *(undefined1 *)(puVar1 + 3) = *puVar10;
      goto LAB_0023e16e;
    }
    if (uVar7 == 0) goto LAB_0023e16e;
  }
  else {
    puVar11 = (undefined4 *)std::__cxx11::string::_M_create(puVar1 + 1,(uint)&local_30);
    puVar1[1] = puVar11;
    puVar1[3] = local_30;
  }
  memcpy(puVar11,puVar10,uVar7);
  puVar11 = (undefined4 *)puVar1[1];
LAB_0023e16e:
  puVar1[2] = local_30;
  *(undefined1 *)((int)puVar11 + local_30) = 0;
  puVar11 = (undefined4 *)param_3[2];
  puVar12 = (undefined4 *)param_3[3];
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar7 = (int)puVar12 - (int)puVar11;
  puVar1[10] = 0;
  uVar9 = ((int)uVar7 >> 4) * -0x49249249;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  *puVar1 = &PTR_FUN_0023cfac_1_00464ed8;
  puVar1[8] = uVar4;
  puVar1[9] = uVar5;
  if (uVar9 == 0) {
    puVar2 = (uint *)0x0;
  }
  else {
    if (0x2492492 < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar7);
    puVar11 = (undefined4 *)param_3[2];
    puVar12 = (undefined4 *)param_3[3];
  }
  puVar1[10] = puVar2;
  puVar1[0xc] = uVar7 + (int)puVar2;
  puVar1[0xb] = puVar2;
  if (puVar12 != puVar11) {
    puVar8 = puVar2 + 2;
    do {
      if (puVar2 != (uint *)0x0) {
        uVar7 = puVar11[1];
        puVar8[-2] = (uint)puVar8;
        puVar10 = (undefined1 *)*puVar11;
        if (puVar10 != (undefined1 *)-uVar7 && puVar10 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_2c[0] = uVar7;
        if (uVar7 < 0x10) {
          puVar3 = puVar8;
          if (uVar7 == 1) {
            *(undefined1 *)puVar8 = *puVar10;
          }
          else if (uVar7 != 0) {
            goto LAB_0023e2a2;
          }
        }
        else {
          puVar3 = (uint *)std::__cxx11::string::_M_create(puVar2,(uint)local_2c);
          puVar8[-2] = (uint)puVar3;
          *puVar8 = local_2c[0];
LAB_0023e2a2:
          memcpy(puVar3,puVar10,uVar7);
          puVar3 = (uint *)puVar8[-2];
        }
        puVar8[-1] = local_2c[0];
        *(undefined1 *)((int)puVar3 + local_2c[0]) = 0;
        uVar7 = puVar11[9];
        uVar9 = puVar11[10];
        uVar6 = puVar11[0xb];
        puVar8[6] = puVar11[8];
        puVar8[7] = uVar7;
        puVar8[8] = uVar9;
        puVar8[9] = uVar6;
        uVar7 = puVar11[0xd];
        puVar8[10] = puVar11[0xc];
        puVar8[0xb] = uVar7;
        uVar7 = puVar11[0x11];
        uVar9 = puVar11[0x12];
        uVar6 = puVar11[0x13];
        puVar8[0xe] = puVar11[0x10];
        puVar8[0xf] = uVar7;
        puVar8[0x10] = uVar9;
        puVar8[0x11] = uVar6;
        uVar7 = puVar11[0x15];
        uVar9 = puVar11[0x16];
        uVar6 = puVar11[0x17];
        puVar8[0x12] = puVar11[0x14];
        puVar8[0x13] = uVar7;
        puVar8[0x14] = uVar9;
        puVar8[0x15] = uVar6;
        uVar7 = puVar11[0x19];
        puVar8[0x16] = puVar11[0x18];
        puVar8[0x17] = uVar7;
        uVar7 = puVar11[0x1b];
        puVar8[0x18] = puVar11[0x1a];
        puVar8[0x19] = uVar7;
      }
      puVar11 = puVar11 + 0x1c;
      puVar2 = puVar2 + 0x1c;
      puVar8 = puVar8 + 0x1c;
    } while (puVar12 != puVar11);
  }
  puVar1[0xb] = puVar2;
  *param_1 = puVar1;
  return param_1;
}

