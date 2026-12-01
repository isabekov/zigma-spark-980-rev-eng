// rea decompile_all
// name: FUN_001fc7f4
// address: 0x1fc7f4
// body: available
// range: 0x1fc7f4-0x1fc949 inclusive
// range: 0x1fc972-0x1fc975 inclusive
// range: 0x1fc9b4-0x1fc9b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fc898 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fc9b4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001fc7f4(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *__n;
  undefined4 *puVar6;
  undefined1 *__src;
  undefined4 *puVar7;
  uint *local_40;
  undefined4 local_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar5 = param_2[1] - *param_2;
  uVar3 = ((int)uVar5 >> 3) * -0x55555555;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_001fc2f4_1_004648dc;
  if (uVar3 == 0) {
    puVar1 = (uint *)0x0;
  }
  else {
    if (0xaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar5);
  }
  param_1[1] = puVar1;
  puVar4 = (uint *)((int)puVar1 + uVar5);
  param_1[2] = puVar1;
  param_1[3] = puVar4;
  puVar6 = (undefined4 *)*param_2;
  puVar7 = (undefined4 *)param_2[1];
  if (puVar6 != puVar7) {
    puVar4 = puVar1 + 2;
    do {
      if (puVar1 != (uint *)0x0) {
        __n = (uint *)puVar6[1];
        puVar4[-2] = (uint)puVar4;
        __src = (undefined1 *)*puVar6;
        if (__src != (undefined1 *)-(int)__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_40 = __n;
        if (__n < (uint *)0x10) {
          puVar2 = puVar4;
          if (__n == (uint *)0x1) {
            *(undefined1 *)puVar4 = *__src;
          }
          else if (__n != (uint *)0x0) {
            goto LAB_001fc90e;
          }
        }
        else {
          puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)&local_40);
          puVar4[-2] = (uint)puVar2;
          *puVar4 = (uint)local_40;
LAB_001fc90e:
          memcpy(puVar2,__src,(size_t)__n);
          puVar2 = (uint *)puVar4[-2];
        }
        puVar4[-1] = (uint)local_40;
        *(undefined1 *)((int)puVar2 + (int)local_40) = 0;
      }
      puVar6 = puVar6 + 6;
      puVar1 = puVar1 + 6;
      puVar4 = puVar4 + 6;
    } while (puVar7 != puVar6);
    puVar4 = (uint *)param_1[3];
  }
  param_1[2] = puVar1;
  local_3c = 0;
  local_38 = local_38 & 0xffffff00;
  if (puVar1 == puVar4) {
    local_40 = &local_38;
    FUN_0004f484(param_1 + 1,&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
      return param_1;
    }
  }
  else {
    if (puVar1 != (uint *)0x0) {
      *puVar1 = (uint)(puVar1 + 2);
      puVar1[1] = 0;
      puVar1[2] = local_38;
      puVar1[3] = uStack_34;
      puVar1[4] = uStack_30;
      puVar1[5] = uStack_2c;
    }
    param_1[2] = puVar1 + 6;
  }
  return param_1;
}

