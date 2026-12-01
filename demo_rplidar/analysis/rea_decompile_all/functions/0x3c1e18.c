// rea decompile_all
// name: FUN_003c1e18
// address: 0x3c1e18
// body: available
// range: 0x3c1e18-0x3c2193 inclusive
// range: 0x3c21a2-0x3c21a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c2190 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c21a6 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


runtime_error * FUN_003c1e18(runtime_error *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  char *__s;
  size_t sVar2;
  uint uVar3;
  runtime_error *prVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  uint *local_58;
  uint local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_58 = &local_50;
  FUN_003c1ab4(&local_58,*param_2,*param_2 + param_2[1]);
  if (0x7fffffff - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_58,0x3d2570);
  (**(code **)(*param_4 + 0x10))(&local_70,param_4,param_3);
  if (local_58 == &local_50) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = local_50;
  }
  if (uVar3 < local_54 + local_6c) {
    if (local_70 == local_68) {
      local_68[0] = 0xf;
    }
    if (local_54 + local_6c <= local_68[0]) {
      puVar1 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_70,0,(char *)0x0,(uint)local_58);
      goto LAB_003c1e96;
    }
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,(uint)local_70);
LAB_003c1e96:
  puVar6 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar6) {
    local_38 = *puVar6;
    uStack_34 = puVar1[3];
    uStack_30 = puVar1[4];
    uStack_2c = puVar1[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar1[2];
    local_40 = (undefined4 *)*puVar1;
  }
  local_3c = puVar1[1];
  *puVar1 = puVar6;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::runtime_error::runtime_error(param_1,(string *)&local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  *(int **)(param_1 + 0xc) = param_4;
  prVar4 = param_1 + 0x60;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined **)param_1 = &DAT_004670e4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(runtime_error **)(param_1 + 0x10) = param_1 + 0x18;
  param_1[0x18] = (runtime_error)0x0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x34] = (runtime_error)0x0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x40] = (runtime_error)0x0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x5c] = (runtime_error)0x0;
  *(runtime_error **)(param_1 + 0x38) = param_1 + 0x40;
  *(runtime_error **)(param_1 + 0x60) = param_1 + 0x68;
  FUN_003c1ab4(prVar4,"filesystem error: ","");
  __s = (char *)std::runtime_error::what();
  sVar2 = strlen(__s);
  if (0x7fffffffU - *(int *)(param_1 + 100) < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)prVar4,(uint)__s);
  if (*(int *)(param_1 + 0x14) != 0) {
    local_70 = local_68;
    FUN_003c1b18(&local_70,*(int *)(param_1 + 0x10),
                 *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10));
    puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_70,0,(char *)0x0,0x3cd728);
    puVar5 = puVar1 + 2;
    local_58 = (uint *)*puVar1;
    if (local_58 == puVar5) {
      local_50 = *puVar5;
      uStack_4c = puVar1[3];
      uStack_48 = puVar1[4];
      uStack_44 = puVar1[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar1[2];
    }
    local_54 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar5;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_replace_aux((uint)&local_58,local_54,0,'\x01');
    puVar6 = puVar1 + 2;
    local_40 = (undefined4 *)*puVar1;
    if (local_40 == puVar6) {
      local_38 = *puVar6;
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
    *puVar1 = puVar6;
    puVar1[1] = 0;
    std::__cxx11::string::_M_append((char *)prVar4,(uint)local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70 != local_68) {
      operator_delete(local_70);
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    local_88[0] = auStack_80;
    FUN_003c1b18(local_88,*(int *)(param_1 + 0x38),
                 *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x38));
    puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_88,0,(char *)0x0,0x3cd728);
    puVar5 = puVar1 + 2;
    local_58 = (uint *)*puVar1;
    if (local_58 == puVar5) {
      local_50 = *puVar5;
      uStack_4c = puVar1[3];
      uStack_48 = puVar1[4];
      uStack_44 = puVar1[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar1[2];
    }
    local_54 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar5;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_replace_aux((uint)&local_58,local_54,0,'\x01');
    puVar6 = puVar1 + 2;
    local_40 = (undefined4 *)*puVar1;
    if (local_40 == puVar6) {
      local_38 = *puVar6;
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
    *puVar1 = puVar6;
    puVar1[1] = 0;
    std::__cxx11::string::_M_append((char *)prVar4,(uint)local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_88[0] != auStack_80) {
      operator_delete(local_88[0]);
      return param_1;
    }
  }
  return param_1;
}

