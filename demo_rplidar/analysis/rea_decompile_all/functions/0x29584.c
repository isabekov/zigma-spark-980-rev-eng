// rea decompile_all
// name: FUN_00029584
// address: 0x29584
// body: available
// range: 0x29584-0x2978d inclusive
// range: 0x2979e-0x297ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2978a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x297a2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x297aa to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_00029584(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint *puVar5;
  int *local_88;
  int local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2[4] == param_2[3]) {
    FUN_00027560(param_1,"");
    return param_1;
  }
  local_88 = &local_80;
  FUN_000274ec(&local_88,&DAT_003d1418,&DAT_003d1419);
  puVar5 = (uint *)param_2[4];
  for (puVar2 = (uint *)param_2[3]; puVar2 != puVar5; puVar2 = puVar2 + 6) {
    std::__cxx11::string::_M_append((char *)&local_88,*puVar2);
    if (local_84 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_88,0x3dbdb4);
  }
  *(undefined1 *)((int)local_88 + local_84 + -1) = 0x29;
  FUN_000279c0(local_70,vsnprintf,0x20,&DAT_003cd738,param_2[8],param_2[9]);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_70,0,(char *)0x0,0x3d0834);
  puVar3 = puVar1 + 2;
  local_58 = (undefined4 *)*puVar1;
  if (local_58 == puVar3) {
    uStack_4c = puVar1[3];
    uStack_48 = puVar1[4];
    uStack_44 = puVar1[5];
    local_50 = *puVar3;
    local_58 = &local_50;
  }
  else {
    local_50 = puVar1[2];
  }
  local_54 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar3;
  if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x3d1418);
  puVar3 = puVar1 + 2;
  local_40 = (undefined4 *)*puVar1;
  if (local_40 == puVar3) {
    local_38 = *puVar3;
    uStack_34 = puVar1[3];
    uStack_30 = puVar1[4];
    uStack_2c = puVar1[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar1[2];
  }
  local_3c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  std::__cxx11::string::_M_append((char *)&local_88,(uint)local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  puVar1 = (undefined4 *)param_2[1];
  if ((undefined4 *)*param_2 != puVar1) {
    puVar3 = (undefined4 *)*param_2;
    do {
      puVar4 = puVar3 + 1;
      FUN_000279c0(&local_40,vsnprintf,0x10,"%d",*puVar3);
      std::__cxx11::string::_M_append((char *)&local_88,(uint)local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_84 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_88,0x3dbdb4);
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
  }
  *(undefined1 *)((int)local_88 + local_84 + -1) = 0x29;
  *param_1 = (int)(param_1 + 2);
  if (local_88 == &local_80) {
    param_1[2] = local_80;
    param_1[4] = iStack_78;
    param_1[3] = iStack_7c;
    param_1[5] = iStack_74;
  }
  else {
    *param_1 = (int)local_88;
    param_1[2] = local_80;
  }
  param_1[1] = local_84;
  return param_1;
}

