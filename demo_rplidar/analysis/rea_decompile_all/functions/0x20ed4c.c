// rea decompile_all
// name: FUN_0020ed4c
// address: 0x20ed4c
// body: available
// range: 0x20ed4c-0x20f221 inclusive
// range: 0x20f240-0x20f2c9 inclusive
// range: 0x20f332-0x20f339 inclusive
// range: 0x20f33c-0x20f343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20f21e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20f2c6 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20f336 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20f340 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0020f010) */
/* WARNING: Removing unreachable block (ram,0x0020f01c) */

int * FUN_0020ed4c(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  int *local_100;
  int *local_fc;
  undefined1 auStack_f0 [76];
  undefined4 *local_a4;
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *local_70;
  int local_6c;
  uint local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint *local_58;
  int local_54;
  uint local_50 [4];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = *param_3;
  if (-1 < iVar6) {
    if (*(code **)(*param_2 + 0x24) == (code *)&LAB_0020e51c_1) {
      iVar2 = param_2[0x73] - param_2[0x72] >> 2;
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x24))(param_2);
    }
    if (iVar6 < iVar2) {
      (**(code **)(*(int *)param_2[0x70] + 0x90))(&local_100,(int *)param_2[0x70],param_3);
      if (local_100 != (int *)0x0) {
        (**(code **)(*local_100 + 0x24))(local_100,auStack_f0,param_4);
        *param_1 = (int)(param_1 + 2);
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 2) = 0;
        goto LAB_0020efa2;
      }
      FUN_000493b0(local_a0,vsnprintf,0x10,"%d",param_3[1]);
      puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_a0,0,(char *)0x0,0x3e7b1c)
      ;
      local_a4 = &local_80;
      puVar7 = puVar3 + 2;
      local_88 = (undefined4 *)*puVar3;
      if (local_88 == puVar7) {
        uStack_7c = puVar3[3];
        uStack_78 = puVar3[4];
        uStack_74 = puVar3[5];
        local_80 = *puVar7;
        local_88 = local_a4;
      }
      else {
        local_80 = puVar3[2];
      }
      local_84 = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar7;
      if (0x7fffffffU - local_84 < 0x11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0x3e7b74);
      puVar8 = puVar3 + 2;
      local_70 = (uint *)*puVar3;
      if (local_70 == puVar8) {
        local_68 = *puVar8;
        uStack_64 = puVar3[3];
        uStack_60 = puVar3[4];
        uStack_5c = puVar3[5];
        local_70 = &local_68;
      }
      else {
        local_68 = puVar3[2];
      }
      local_6c = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      iVar6 = *param_3;
      *puVar3 = puVar8;
      FUN_000493b0(&local_58,vsnprintf,0x10,"%d",iVar6);
      if (local_70 == &local_68) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = local_68;
      }
      if (uVar4 < (uint)(local_6c + local_54)) {
        if (local_58 == local_50) {
          local_50[0] = 0xf;
        }
        if (local_50[0] < (uint)(local_6c + local_54)) goto LAB_0020f146;
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_58,0,(char *)0x0,(uint)local_70);
      }
      else {
LAB_0020f146:
        puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,(uint)local_58);
      }
      puVar7 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar7) {
        local_38 = *puVar7;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar7;
      if (0x7fffffffU - local_3c < 0x32) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x3e7b30);
      *param_1 = (int)(param_1 + 2);
      piVar5 = puVar3 + 2;
      if ((int *)*puVar3 == piVar5) {
        iVar9 = puVar3[3];
        iVar2 = puVar3[4];
        iVar6 = puVar3[5];
        param_1[2] = *piVar5;
        param_1[3] = iVar9;
        param_1[4] = iVar2;
        param_1[5] = iVar6;
      }
      else {
        *param_1 = (int)*puVar3;
        param_1[2] = puVar3[2];
      }
      param_1[1] = puVar3[1];
      *puVar3 = piVar5;
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
      if (local_70 != &local_68) {
        operator_delete(local_70);
      }
      if (local_88 != local_a4) {
        operator_delete(local_88);
      }
      if (local_a0[0] != auStack_98) {
        operator_delete(local_a0[0]);
      }
LAB_0020efa2:
      if (local_fc == (int *)0x0) {
        return param_1;
      }
      piVar5 = local_fc + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) {
        return param_1;
      }
      (**(code **)(*local_fc + 8))(local_fc);
      DataMemoryBarrier(0x1b);
      piVar5 = local_fc + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        (**(code **)(*local_fc + 0xc))(local_fc);
        return param_1;
      }
      return param_1;
    }
    iVar6 = *param_3;
  }
  FUN_000493b0(local_a0,vsnprintf,0x10,"%d",iVar6);
  puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_a0,0,(char *)0x0,0x3e7b64);
  local_a4 = &local_80;
  puVar7 = puVar3 + 2;
  local_88 = (undefined4 *)*puVar3;
  if (local_88 == puVar7) {
    local_80 = *puVar7;
    uStack_7c = puVar3[3];
    uStack_78 = puVar3[4];
    uStack_74 = puVar3[5];
    local_88 = local_a4;
  }
  else {
    local_80 = puVar3[2];
  }
  local_84 = puVar3[1];
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar7;
  if (0x7fffffffU - local_84 < 0x14) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0x3e7af4);
  puVar8 = puVar3 + 2;
  local_70 = (uint *)*puVar3;
  if (local_70 == puVar8) {
    uStack_64 = puVar3[3];
    uStack_60 = puVar3[4];
    uStack_5c = puVar3[5];
    local_68 = *puVar8;
    local_70 = &local_68;
  }
  else {
    local_68 = puVar3[2];
  }
  local_6c = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  iVar6 = *param_2;
  puVar3[1] = 0;
  *puVar3 = puVar8;
  if (*(code **)(iVar6 + 0x24) == (code *)&LAB_0020e51c_1) {
    iVar6 = param_2[0x73] - param_2[0x72] >> 2;
  }
  else {
    iVar6 = (**(code **)(iVar6 + 0x24))(param_2);
  }
  FUN_000493b0(&local_58,vsnprintf,0x10,"%d",iVar6);
  if (local_70 == &local_68) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = local_68;
  }
  if (uVar4 < (uint)(local_6c + local_54)) {
    if (local_58 == local_50) {
      local_50[0] = 0xf;
    }
    if ((uint)(local_6c + local_54) <= local_50[0]) {
      puVar3 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_58,0,(char *)0x0,(uint)local_70);
      goto LAB_0020eec6;
    }
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,(uint)local_58);
LAB_0020eec6:
  puVar7 = puVar3 + 2;
  if ((undefined4 *)*puVar3 == puVar7) {
    local_38 = *puVar7;
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar3[2];
    local_40 = (undefined4 *)*puVar3;
  }
  local_3c = puVar3[1];
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar7;
  if (0x7fffffffU - local_3c < 0xe) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x3e7b0c);
  *param_1 = (int)(param_1 + 2);
  piVar5 = puVar3 + 2;
  if ((int *)*puVar3 == piVar5) {
    iVar9 = puVar3[3];
    iVar2 = puVar3[4];
    iVar6 = puVar3[5];
    param_1[2] = *piVar5;
    param_1[3] = iVar9;
    param_1[4] = iVar2;
    param_1[5] = iVar6;
  }
  else {
    *param_1 = (int)*puVar3;
    param_1[2] = puVar3[2];
  }
  param_1[1] = puVar3[1];
  *puVar3 = piVar5;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != &local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_a4) {
    operator_delete(local_88);
  }
  if (local_a0[0] != auStack_98) {
    operator_delete(local_a0[0]);
  }
  return param_1;
}

