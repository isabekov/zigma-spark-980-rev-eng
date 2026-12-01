// rea decompile_all
// name: FUN_0023deec
// address: 0x23deec
// body: available
// range: 0x23deec-0x23e00b inclusive
// range: 0x23e016-0x23e019 inclusive
// range: 0x23e030-0x23e033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23df3a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23e030 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023deec(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *__src;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint local_2c [2];
  
  puVar1 = operator_new(0x40);
  puVar3 = puVar1 + 3;
  uVar7 = param_2[1];
  __src = (undefined1 *)*param_2;
  *puVar1 = &DAT_00464e60;
  puVar1[1] = puVar3;
  if (__src != (undefined1 *)-uVar7 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar7;
  if (uVar7 < 0x10) {
    if (uVar7 == 1) {
      *(undefined1 *)(puVar1 + 3) = *__src;
      goto LAB_0023df4e;
    }
    if (uVar7 == 0) goto LAB_0023df4e;
  }
  else {
    puVar3 = (undefined4 *)std::__cxx11::string::_M_create(puVar1 + 1,(uint)local_2c);
    puVar1[1] = puVar3;
    puVar1[3] = local_2c[0];
  }
  memcpy(puVar3,__src,uVar7);
  puVar3 = (undefined4 *)puVar1[1];
LAB_0023df4e:
  puVar1[2] = local_2c[0];
  *(undefined1 *)((int)puVar3 + local_2c[0]) = 0;
  uVar2 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = param_3[4];
  puVar8 = (undefined4 *)param_3[5];
  puVar6 = (undefined4 *)param_3[6];
  uVar10 = *param_3;
  uVar11 = param_3[1];
  *puVar1 = &PTR_LAB_0023cf6c_1_00464e78;
  uVar7 = (int)puVar6 - (int)puVar8;
  puVar1[8] = uVar10;
  puVar1[9] = uVar11;
  puVar1[10] = uVar2;
  puVar1[0xb] = uVar4;
  puVar1[0xc] = uVar5;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar3 = (undefined4 *)0x0;
  if ((int)uVar7 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar7 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar3 = operator_new(uVar7);
    puVar8 = (undefined4 *)param_3[5];
    puVar6 = (undefined4 *)param_3[6];
  }
  puVar1[0xd] = puVar3;
  puVar1[0xf] = (int)puVar3 + uVar7;
  puVar1[0xe] = puVar3;
  if (puVar6 != puVar8) {
    puVar9 = puVar8;
    puVar12 = puVar3;
    do {
      if (puVar12 != (undefined4 *)0x0) {
        uVar2 = puVar9[1];
        uVar4 = puVar9[2];
        uVar5 = puVar9[3];
        *puVar12 = *puVar9;
        puVar12[1] = uVar2;
        puVar12[2] = uVar4;
        puVar12[3] = uVar5;
      }
      puVar9 = puVar9 + 4;
      puVar12 = puVar12 + 4;
    } while (puVar9 != puVar6);
    puVar3 = (undefined4 *)((int)puVar3 + ((int)puVar9 - (int)(puVar8 + 4) & 0xfffffff0U) + 0x10);
  }
  puVar1[0xe] = puVar3;
  *param_1 = puVar1;
  return param_1;
}

