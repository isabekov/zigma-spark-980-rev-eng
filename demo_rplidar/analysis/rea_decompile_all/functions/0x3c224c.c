// rea decompile_all
// name: FUN_003c224c
// address: 0x3c224c
// body: available
// range: 0x3c224c-0x3c2775 inclusive
// range: 0x3c27ea-0x3c27f1 inclusive
// range: 0x3c283a-0x3c2841 inclusive
// range: 0x3c2864-0x3c2869 inclusive
// range: 0x3c287c-0x3c287f inclusive
// range: 0x3c28b8-0x3c28c9 inclusive
// range: 0x3c28fa-0x3c28fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c2772 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c27ee to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c283a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c283e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c287c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


runtime_error *
FUN_003c224c(runtime_error *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  runtime_error rVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char *__s;
  size_t sVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  runtime_error *prVar13;
  uint *puVar14;
  void *local_cc;
  int local_c8;
  int *local_c4;
  int *local_b4;
  uint *local_b0;
  void *local_ac;
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  uint *local_78;
  int local_74;
  uint local_70 [4];
  uint *local_60;
  uint local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_60 = &local_58;
  FUN_003c1ab4(&local_60,*param_2,*param_2 + param_2[1]);
  if (0x7fffffff - local_5c < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_60,0x3d2570);
  (**(code **)(*param_5 + 0x10))(&local_78,param_5,param_4);
  if (local_60 == &local_58) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = local_58;
  }
  if (uVar5 < local_5c + local_74) {
    if (local_78 == local_70) {
      local_70[0] = 0xf;
    }
    if (local_5c + local_74 <= local_70[0]) {
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_78,0,(char *)0x0,(uint)local_60);
      goto LAB_003c22e6;
    }
  }
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,(uint)local_78);
LAB_003c22e6:
  local_b0 = local_70;
  puVar10 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar10) {
    local_40 = *puVar10;
    uStack_3c = puVar2[3];
    uStack_38 = puVar2[4];
    uStack_34 = puVar2[5];
    local_48 = &local_40;
  }
  else {
    local_40 = puVar2[2];
    local_48 = (undefined4 *)*puVar2;
  }
  local_44 = puVar2[1];
  *puVar2 = puVar10;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  std::runtime_error::runtime_error(param_1,(string *)&local_48);
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if (local_78 != local_b0) {
    operator_delete(local_78);
  }
  if (local_60 != &local_58) {
    operator_delete(local_60);
  }
  *(undefined4 *)(param_1 + 8) = param_4;
  *(int **)(param_1 + 0xc) = param_5;
  iVar7 = param_3[1];
  *(undefined **)param_1 = &DAT_004670e4;
  *(runtime_error **)(param_1 + 0x10) = param_1 + 0x18;
  FUN_003c1ab4(param_1 + 0x10,*param_3,iVar7 + *param_3);
  iVar7 = param_3[6];
  iVar11 = param_3[7];
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar12 = iVar11 - iVar7;
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar5 = ((int)uVar12 >> 2) * -0x45d1745d;
  if (uVar5 == 0) {
    local_ac = (void *)0x0;
  }
  else {
    if (0x5d1745d < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_ac = operator_new(uVar12);
  }
  *(void **)(param_1 + 0x28) = local_ac;
  *(void **)(param_1 + 0x2c) = local_ac;
  *(uint *)(param_1 + 0x30) = uVar12 + (int)local_ac;
  local_c4 = (int *)param_3[6];
  piVar6 = (int *)param_3[7];
  if (local_c4 == piVar6) {
    local_cc = local_ac;
  }
  else {
    local_c8 = (int)local_ac + 8;
    local_cc = local_ac;
    do {
      if (local_cc != (void *)0x0) {
        *(int *)(local_c8 + -8) = local_c8;
        FUN_003c1ab4(local_cc,*local_c4,local_c4[1] + *local_c4);
        iVar11 = local_c4[7];
        iVar7 = local_c4[6];
        *(undefined4 *)(local_c8 + 0x10) = 0;
        *(undefined4 *)(local_c8 + 0x14) = 0;
        uVar12 = iVar11 - iVar7;
        *(undefined4 *)(local_c8 + 0x18) = 0;
        uVar5 = ((int)uVar12 >> 2) * -0x45d1745d;
        if (uVar5 == 0) {
          local_b4 = (int *)0x0;
        }
        else {
          if (0x5d1745d < uVar5) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_b4 = operator_new(uVar12);
        }
        *(int **)(local_c8 + 0x10) = local_b4;
        *(uint *)(local_c8 + 0x18) = uVar12 + (int)local_b4;
        *(int **)(local_c8 + 0x14) = local_b4;
        piVar9 = (int *)local_c4[6];
        piVar8 = (int *)local_c4[7];
        if (piVar9 != piVar8) {
          do {
            if (local_b4 != (int *)0x0) {
              iVar7 = piVar9[1];
              *local_b4 = (int)(local_b4 + 2);
              FUN_003c1ab4(local_b4,*piVar9,iVar7 + *piVar9);
              iVar7 = piVar9[6];
              iVar11 = piVar9[7];
              local_b4[6] = 0;
              local_b4[7] = 0;
              uVar12 = iVar11 - iVar7;
              local_b4[8] = 0;
              uVar5 = ((int)uVar12 >> 2) * -0x45d1745d;
              pvVar3 = (void *)0x0;
              if (uVar5 != 0) {
                if (0x5d1745d < uVar5) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(uVar12);
              }
              local_b4[6] = (int)pvVar3;
              local_b4[8] = uVar12 + (int)pvVar3;
              local_b4[7] = (int)pvVar3;
              iVar11 = piVar9[7];
              for (iVar7 = piVar9[6]; iVar7 != iVar11; iVar7 = iVar7 + 0x2c) {
                if (pvVar3 != (void *)0x0) {
                  FUN_0018fa90(pvVar3,iVar7);
                  *(undefined4 *)((int)pvVar3 + 0x28) = *(undefined4 *)(iVar7 + 0x28);
                }
                pvVar3 = (void *)((int)pvVar3 + 0x2c);
              }
              iVar7 = piVar9[9];
              iVar11 = piVar9[10];
              local_b4[7] = (int)pvVar3;
              *(char *)(local_b4 + 9) = (char)iVar7;
              local_b4[10] = iVar11;
            }
            piVar9 = piVar9 + 0xb;
            local_b4 = local_b4 + 0xb;
          } while (piVar8 != piVar9);
        }
        iVar7 = local_c4[9];
        iVar11 = local_c4[10];
        *(int **)(local_c8 + 0x14) = local_b4;
        *(char *)(local_c8 + 0x1c) = (char)iVar7;
        *(int *)(local_c8 + 0x20) = iVar11;
      }
      local_cc = (void *)((int)local_cc + 0x2c);
      local_c4 = local_c4 + 0xb;
      local_c8 = local_c8 + 0x2c;
    } while (piVar6 != local_c4);
  }
  rVar1 = *(runtime_error *)(param_3 + 9);
  *(void **)(param_1 + 0x2c) = local_cc;
  prVar13 = param_1 + 0x60;
  param_1[0x34] = rVar1;
  *(runtime_error **)(param_1 + 0x38) = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x40] = (runtime_error)0x0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x5c] = (runtime_error)0x0;
  *(runtime_error **)(param_1 + 0x60) = param_1 + 0x68;
  FUN_003c1ab4(prVar13,"filesystem error: ","");
  __s = (char *)std::runtime_error::what();
  sVar4 = strlen(__s);
  if (0x7fffffffU - *(int *)(param_1 + 100) < sVar4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)prVar13,(uint)__s);
  if (*(int *)(param_1 + 0x14) != 0) {
    local_78 = local_b0;
    FUN_003c1b18(&local_78,*(int *)(param_1 + 0x10),
                 *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10));
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_78,0,(char *)0x0,0x3cd728);
    puVar14 = puVar2 + 2;
    local_60 = (uint *)*puVar2;
    if (local_60 == puVar14) {
      local_58 = *puVar14;
      uStack_54 = puVar2[3];
      uStack_50 = puVar2[4];
      uStack_4c = puVar2[5];
      local_60 = &local_58;
    }
    else {
      local_58 = puVar2[2];
    }
    local_5c = puVar2[1];
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar14;
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace_aux((uint)&local_60,local_5c,0,'\x01');
    puVar10 = puVar2 + 2;
    local_48 = (undefined4 *)*puVar2;
    if (local_48 == puVar10) {
      local_40 = *puVar10;
      uStack_3c = puVar2[3];
      uStack_38 = puVar2[4];
      uStack_34 = puVar2[5];
      local_48 = &local_40;
    }
    else {
      local_40 = puVar2[2];
    }
    local_44 = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar10;
    puVar2[1] = 0;
    std::__cxx11::string::_M_append((char *)prVar13,(uint)local_48);
    if (local_48 != &local_40) {
      operator_delete(local_48);
    }
    if (local_60 != &local_58) {
      operator_delete(local_60);
    }
    if (local_78 != local_b0) {
      operator_delete(local_78);
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    local_90[0] = auStack_88;
    FUN_003c1b18(local_90,*(int *)(param_1 + 0x38),
                 *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x38));
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_90,0,(char *)0x0,0x3cd728);
    puVar14 = puVar2 + 2;
    local_60 = (uint *)*puVar2;
    if (local_60 == puVar14) {
      local_58 = *puVar14;
      uStack_54 = puVar2[3];
      uStack_50 = puVar2[4];
      uStack_4c = puVar2[5];
      local_60 = &local_58;
    }
    else {
      local_58 = puVar2[2];
    }
    local_5c = puVar2[1];
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar14;
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace_aux((uint)&local_60,local_5c,0,'\x01');
    puVar10 = puVar2 + 2;
    local_48 = (undefined4 *)*puVar2;
    if (local_48 == puVar10) {
      local_40 = *puVar10;
      uStack_3c = puVar2[3];
      uStack_38 = puVar2[4];
      uStack_34 = puVar2[5];
      local_48 = &local_40;
    }
    else {
      local_40 = puVar2[2];
    }
    local_44 = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar10;
    puVar2[1] = 0;
    std::__cxx11::string::_M_append((char *)prVar13,(uint)local_48);
    if (local_48 != &local_40) {
      operator_delete(local_48);
    }
    if (local_60 != &local_58) {
      operator_delete(local_60);
    }
    if (local_90[0] != auStack_88) {
      operator_delete(local_90[0]);
    }
  }
  return param_1;
}

