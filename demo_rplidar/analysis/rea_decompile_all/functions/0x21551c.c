// rea decompile_all
// name: FUN_0021551c
// address: 0x21551c
// body: available
// range: 0x21551c-0x2157cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x215550 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2155c8 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x215628 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2156c6 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021551c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  void *__dest;
  undefined4 *__dest_00;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  void *local_7c [2];
  code *local_74;
  undefined1 *local_70;
  undefined4 local_6c;
  uint *local_68;
  uint local_64;
  uint local_60 [4];
  uint local_50 [2];
  code *local_48;
  undefined4 local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];
  
  piVar9 = *(int **)(param_3 + 8);
  if (piVar9 == (int *)0x0) {
    return;
  }
  uVar4 = piVar9[2];
  puVar7 = (undefined1 *)piVar9[1];
  uVar8 = (uint)(puVar7 == (undefined1 *)0x0);
  if (puVar7 == (undefined1 *)-uVar4) {
    uVar8 = 0;
  }
  local_6c = param_2;
  if (uVar8 != 0) {
LAB_0021554c:
    local_8c = local_6c;
    local_68 = local_60;
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50[0] = uVar4;
  if (0xf < uVar4) goto LAB_00215724;
LAB_00215576:
  local_8c = local_6c;
  if (local_50[0] == 1) {
    local_60[0] = CONCAT31(local_60[0]._1_3_,*puVar7);
    local_68 = local_60;
  }
  else {
    local_68 = local_60;
    if (local_50[0] != 0) {
      uVar4 = local_50[0];
      goto LAB_00215734;
    }
  }
  do {
    local_64 = local_50[0];
    *(undefined1 *)((int)local_68 + local_50[0]) = 0;
    local_48 = (code *)0x0;
    if (*(code **)(param_4 + 8) != (code *)0x0) {
      local_48 = (code *)uVar8;
      (**(code **)(param_4 + 8))(local_50,param_4,2);
      local_44 = *(undefined4 *)(param_4 + 0xc);
      local_48 = *(code **)(param_4 + 8);
    }
    uVar4 = piVar9[2];
    puVar7 = (undefined1 *)piVar9[1];
    local_40 = local_38;
    if (puVar7 != (undefined1 *)-uVar4 && puVar7 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_88 = uVar4;
    if (uVar4 < 0x10) {
      if (uVar4 == 1) {
        local_38[0] = CONCAT31(local_38[0]._1_3_,*puVar7);
      }
      else if (uVar4 != 0) goto LAB_00215750;
    }
    else {
      local_40 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_88);
      local_38[0] = local_88;
LAB_00215750:
      memcpy(local_40,puVar7,uVar4);
    }
    *(undefined1 *)((int)local_40 + local_88) = 0;
    local_74 = (code *)uVar8;
    local_3c = local_88;
    pvVar2 = operator_new(0x28);
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    if (local_48 != (code *)0x0) {
      (*local_48)(pvVar2,local_50,2);
      *(undefined4 *)((int)pvVar2 + 0xc) = local_44;
      *(code **)((int)pvVar2 + 8) = local_48;
    }
    uVar4 = local_3c;
    puVar1 = local_40;
    __dest = (void *)((int)pvVar2 + 0x18);
    *(void **)((int)pvVar2 + 0x10) = __dest;
    if (local_40 != (uint *)-local_3c && local_40 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_84 = local_3c;
    if (local_3c < 0x10) {
      if (local_3c == 1) {
        *(char *)((int)pvVar2 + 0x18) = (char)*local_40;
      }
      else if (local_3c != 0) goto LAB_0021576a;
    }
    else {
      __dest = (void *)std::__cxx11::string::_M_create((uint *)((int)pvVar2 + 0x10),(uint)&local_84)
      ;
      *(void **)((int)pvVar2 + 0x10) = __dest;
      *(uint *)((int)pvVar2 + 0x18) = local_84;
LAB_0021576a:
      memcpy(__dest,puVar1,uVar4);
      __dest = *(void **)((int)pvVar2 + 0x10);
    }
    *(uint *)((int)pvVar2 + 0x14) = local_84;
    *(undefined1 *)((int)__dest + local_84) = 0;
    local_70 = &LAB_00214dbc_1;
    local_74 = FUN_00214fac + 1;
    local_7c[0] = pvVar2;
    FUN_00216144(param_1 + 8,&local_6c,local_7c);
    if (local_74 != (code *)0x0) {
      (*local_74)(local_7c,local_7c,3);
    }
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_48 != (code *)0x0) {
      (*local_48)(local_50,local_50,3);
    }
    iVar3 = FUN_002154ac(param_1 + 0x60,&local_8c);
    uVar4 = local_64;
    puVar1 = local_68;
    puVar5 = *(undefined4 **)(iVar3 + 4);
    if (puVar5 == *(undefined4 **)(iVar3 + 8)) {
      FUN_00215170(iVar3,&local_6c);
    }
    else {
      iVar6 = 0;
      if (puVar5 != (undefined4 *)0x0) {
        __dest_00 = puVar5 + 3;
        *puVar5 = local_6c;
        puVar5[1] = __dest_00;
        if (local_68 != (uint *)-local_64 && local_68 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_80 = local_64;
        if (local_64 < 0x10) {
          if (local_64 == 1) {
            *(char *)(puVar5 + 3) = (char)*local_68;
          }
          else if (local_64 != 0) goto LAB_00215784;
        }
        else {
          __dest_00 = (undefined4 *)std::__cxx11::string::_M_create(puVar5 + 1,(uint)&local_80);
          puVar5[1] = __dest_00;
          puVar5[3] = local_80;
LAB_00215784:
          memcpy(__dest_00,puVar1,uVar4);
          __dest_00 = (undefined4 *)puVar5[1];
        }
        puVar5[2] = local_80;
        *(undefined1 *)((int)__dest_00 + local_80) = 0;
        iVar6 = *(int *)(iVar3 + 4);
      }
      *(int *)(iVar3 + 4) = iVar6 + 0x1c;
    }
    if (local_68 != local_60) {
      operator_delete(local_68);
    }
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) {
      return;
    }
    uVar4 = piVar9[2];
    puVar7 = (undefined1 *)piVar9[1];
    local_6c = local_8c;
    if (puVar7 != (undefined1 *)-uVar4 && puVar7 == (undefined1 *)0x0) goto LAB_0021554c;
    local_50[0] = uVar4;
    if (uVar4 < 0x10) goto LAB_00215576;
LAB_00215724:
    uVar4 = local_50[0];
    local_8c = local_6c;
    local_68 = local_60;
    local_68 = (uint *)std::__cxx11::string::_M_create((uint *)&local_68,(uint)local_50);
    local_60[0] = local_50[0];
LAB_00215734:
    memcpy(local_68,puVar7,uVar4);
  } while( true );
}

