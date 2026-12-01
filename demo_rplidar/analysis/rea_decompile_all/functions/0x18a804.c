// rea decompile_all
// name: FUN_0018a804
// address: 0x18a804
// body: available
// range: 0x18a804-0x18ae61 inclusive
// range: 0x18ae8e-0x18af65 inclusive
// range: 0x18af90-0x18afeb inclusive
// range: 0x18aff4-0x18b011 inclusive
// range: 0x18b014-0x18b041 inclusive
// range: 0x18b04c-0x18b05f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18ae5e to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18ae9a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18aebc to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18af9a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18afca to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18afe8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18b008 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18b014 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0018a804(int *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined1 *local_ac;
  int local_a4;
  int local_98;
  int local_94;
  int *local_90;
  int *local_8c;
  int local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  void *local_78;
  int *local_74;
  int *local_70;
  void *local_6c;
  int *local_68;
  int *local_64;
  undefined4 local_60;
  void *local_5c;
  void *local_58;
  int local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  iVar5 = *param_1;
  if (0 < iVar5) {
    local_a4 = 0;
    do {
      while( true ) {
        iVar12 = *(int *)(param_1[0xf] + local_a4 * 4);
        if ((*(int *)(iVar12 + 4) != 1) || (*(int *)(iVar12 + 8) == 4)) break;
        pvVar2 = *(void **)(iVar12 + 0x34);
        local_90 = (int *)0x0;
        local_8c = (int *)0x0;
        uVar14 = *(int *)(iVar12 + 0x38) - (int)pvVar2;
        local_88 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          piVar1 = (int *)0x0;
          uVar6 = uVar14;
        }
        else {
          piVar1 = local_84;
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) goto LAB_0018af9a;
          piVar1 = operator_new(uVar14);
          pvVar2 = *(void **)(iVar12 + 0x34);
          uVar6 = *(int *)(iVar12 + 0x38) - (int)pvVar2;
          iVar5 = (int)uVar6 >> 2;
        }
        local_88 = (int)piVar1 + uVar14;
        local_90 = piVar1;
        if (iVar5 != 0) {
          local_8c = piVar1;
          memmove(piVar1,pvVar2,uVar6);
        }
        local_8c = (int *)((int)piVar1 + uVar6);
        local_3c = 0;
        local_38 = (undefined4 *)0x0;
        local_78 = (void *)0x0;
        local_74 = (int *)0x0;
        local_70 = (int *)0x0;
        local_6c = (void *)0x0;
        local_68 = (int *)0x0;
        local_64 = (int *)0x0;
        local_2c = 0;
        local_34 = &local_3c;
        local_30 = &local_3c;
        if (iVar5 != 0) {
          uVar14 = (int)local_8c - (int)piVar1;
          do {
            bVar15 = uVar14 >> 2 != 0;
            local_50 = (void *)0x0;
            piVar7 = (int *)0x0;
            if (bVar15) {
              piVar7 = &local_98;
            }
            local_4c = (void *)0x0;
            local_48 = (void *)0x0;
            if (bVar15) {
              uVar6 = 0;
              do {
                iVar5 = piVar1[uVar6];
                if (*(int *)(iVar5 + 4) == 2) {
                  if (local_74 != local_70) {
                    if (local_74 != (int *)0x0) {
                      *local_74 = iVar5;
                    }
                    local_74 = local_74 + 1;
                    goto LAB_0018a99e;
                  }
                  FUN_0018966c(&local_78);
LAB_0018a994:
                  uVar14 = (int)local_8c - (int)local_90;
                  piVar1 = local_90;
                }
                else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) != 4)) {
                  puVar4 = &local_3c;
                  if (local_38 == (undefined4 *)0x0) {
LAB_0018a930:
                    if (local_68 != local_64) goto LAB_0018a93a;
LAB_0018adfc:
                    FUN_0018966c(&local_6c,piVar1 + uVar6);
                    iVar5 = local_90[uVar6];
                    local_98 = *(int *)(iVar5 + 0x18);
                    if (local_38 != (undefined4 *)0x0) goto LAB_0018a952;
LAB_0018ae1c:
                    local_84 = piVar7;
                    puVar4 = (undefined4 *)FUN_001890f8(auStack_40,puVar4,&local_84);
                    iVar5 = local_90[uVar6];
                  }
                  else {
                    puVar9 = local_38;
                    puVar11 = &local_3c;
                    do {
                      if ((int)puVar9[4] < *(int *)(iVar5 + 0x18)) {
                        puVar8 = (undefined4 *)puVar9[3];
                      }
                      else {
                        puVar8 = (undefined4 *)puVar9[2];
                        puVar11 = puVar9;
                      }
                      puVar9 = puVar8;
                    } while (puVar8 != (undefined4 *)0x0);
                    if ((puVar11 == &local_3c) || (*(int *)(iVar5 + 0x18) < (int)puVar11[4]))
                    goto LAB_0018a930;
                    if (puVar11[5] != -1) goto LAB_0018a99e;
                    if (local_68 == local_64) goto LAB_0018adfc;
LAB_0018a93a:
                    if (local_68 != (int *)0x0) {
                      *local_68 = iVar5;
                    }
                    iVar5 = piVar1[uVar6];
                    local_68 = local_68 + 1;
                    local_98 = *(int *)(iVar5 + 0x18);
                    if (local_38 == (undefined4 *)0x0) goto LAB_0018ae1c;
LAB_0018a952:
                    puVar11 = local_38;
                    do {
                      if ((int)puVar11[4] < local_98) {
                        puVar9 = (undefined4 *)puVar11[3];
                      }
                      else {
                        puVar9 = (undefined4 *)puVar11[2];
                        puVar4 = puVar11;
                      }
                      puVar11 = puVar9;
                    } while (puVar9 != (undefined4 *)0x0);
                    if ((puVar4 == &local_3c) || (local_98 < (int)puVar4[4])) goto LAB_0018ae1c;
                  }
                  uVar3 = *(undefined4 *)(iVar5 + 0x34);
                  uVar10 = *(undefined4 *)(iVar5 + 0x38);
                  puVar4[5] = 2;
                  FUN_0018a56c(&local_50,local_4c,uVar3,uVar10,0);
                  goto LAB_0018a994;
                }
LAB_0018a99e:
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)((int)uVar14 >> 2));
            }
            FUN_0017f358(&local_90,&local_50);
            if (local_50 != (void *)0x0) {
              operator_delete(local_50);
            }
            uVar14 = (int)local_8c - (int)local_90;
            piVar1 = local_90;
          } while (uVar14 >> 2 != 0);
        }
        local_ac = auStack_40;
        if (*param_1 <= local_a4) {
          puVar4 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const*::typeinfo,0);
        }
        local_60 = *(undefined4 *)(param_1[0xf] + local_a4 * 4);
        local_5c = (void *)0x0;
        uVar14 = (int)local_74 - (int)local_78;
        local_58 = (void *)0x0;
        local_54 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          local_58 = (void *)0x0;
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_58 = operator_new(uVar14);
          uVar6 = (int)local_74 - (int)local_78;
          iVar5 = (int)uVar6 >> 2;
        }
        local_54 = uVar14 + (int)local_58;
        local_5c = local_58;
        if (iVar5 != 0) {
          local_58 = memmove(local_58,local_78,uVar6);
        }
        puVar4 = (undefined4 *)param_1[0x13];
        iVar5 = uVar6 + (int)local_58;
        if (puVar4 == (undefined4 *)param_1[0x14]) {
          local_58 = (void *)iVar5;
          FUN_0018a720(param_1 + 0x12,&local_60);
          pvVar2 = local_5c;
LAB_0018aec4:
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x13] = 0x10;
            pvVar2 = local_58;
            local_58 = (void *)iVar5;
            goto LAB_0018aec4;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_60;
          puVar4[1] = local_5c;
          puVar4[2] = iVar5;
          puVar4[3] = local_54;
          param_1[0x13] = (int)(puVar4 + 4);
          local_58 = (void *)iVar5;
        }
        if (*param_1 <= local_a4) {
          puVar4 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const*::typeinfo,0);
        }
        uVar14 = (int)local_68 - (int)local_6c;
        local_50 = *(void **)(param_1[0xf] + local_a4 * 4);
        local_4c = (void *)0x0;
        local_48 = (void *)0x0;
        local_44 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          pvVar2 = (void *)0x0;
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar2 = operator_new(uVar14);
          uVar6 = (int)local_68 - (int)local_6c;
          iVar5 = (int)uVar6 >> 2;
        }
        local_44 = uVar14 + (int)pvVar2;
        local_4c = pvVar2;
        if (iVar5 != 0) {
          local_48 = pvVar2;
          memmove(pvVar2,local_6c,uVar6);
        }
        puVar4 = (undefined4 *)param_1[0x16];
        local_48 = (void *)(uVar6 + (int)pvVar2);
        if (puVar4 == (undefined4 *)param_1[0x17]) {
          FUN_0018a720(param_1 + 0x15,&local_50);
          pvVar2 = local_4c;
LAB_0018aee4:
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x16] = 0x10;
            goto LAB_0018aee4;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_50;
          puVar4[1] = local_4c;
          puVar4[2] = local_48;
          puVar4[3] = local_44;
          param_1[0x16] = (int)(puVar4 + 4);
        }
        FUN_0003226c(local_ac,local_38);
        if (local_6c != (void *)0x0) {
          operator_delete(local_6c);
        }
        if (local_78 != (void *)0x0) {
          operator_delete(local_78);
        }
        if (local_90 != (int *)0x0) {
          operator_delete(local_90);
        }
        iVar5 = *param_1;
        local_a4 = local_a4 + 1;
        if (iVar5 <= local_a4) goto LAB_0018aafe;
      }
      local_a4 = local_a4 + 1;
    } while (local_a4 < iVar5);
  }
LAB_0018aafe:
  if ((((uint)(param_1[0x16] - param_1[0x15]) >> 4 == 0) &&
      (param_1[0x13] - param_1[0x12] >> 4 == 0)) && (0 < iVar5)) {
    iVar12 = 0;
    do {
      iVar13 = *(int *)(param_1[0xf] + iVar12 * 4);
      local_84 = *(int **)(iVar13 + 4);
      if ((local_84 == (int *)0x0) && (*(int *)(iVar13 + 8) != 4)) {
        pvVar2 = *(void **)(iVar13 + 0x34);
        uVar14 = *(int *)(iVar13 + 0x38) - (int)pvVar2;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          piVar1 = (int *)0x0;
          uVar6 = uVar14;
        }
        else {
          local_80 = (int *)0x0;
          local_7c = (int *)0x0;
          piVar1 = (int *)0x0;
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
LAB_0018af9a:
            local_84 = piVar1;
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_80 = local_84;
          local_7c = local_84;
          piVar1 = operator_new(uVar14);
          pvVar2 = *(void **)(iVar13 + 0x34);
          uVar6 = *(int *)(iVar13 + 0x38) - (int)pvVar2;
          iVar5 = (int)uVar6 >> 2;
        }
        local_7c = (int *)((int)piVar1 + uVar14);
        local_84 = piVar1;
        if (iVar5 != 0) {
          local_80 = piVar1;
          memmove(piVar1,pvVar2,uVar6);
        }
        local_80 = (int *)((int)piVar1 + uVar6);
        local_3c = 0;
        local_38 = (undefined4 *)0x0;
        local_78 = (void *)0x0;
        local_74 = (int *)0x0;
        local_70 = (int *)0x0;
        local_6c = (void *)0x0;
        local_68 = (int *)0x0;
        local_64 = (int *)0x0;
        local_2c = 0;
        local_34 = &local_3c;
        local_30 = &local_3c;
        if (iVar5 != 0) {
          uVar14 = (int)local_80 - (int)piVar1;
          do {
            local_50 = (void *)0x0;
            local_4c = (void *)0x0;
            local_48 = (void *)0x0;
            if (uVar14 >> 2 != 0) {
              uVar6 = 0;
              do {
                iVar5 = piVar1[uVar6];
                if (*(int *)(iVar5 + 4) == 2) {
                  if (local_74 != local_70) {
                    if (local_74 != (int *)0x0) {
                      *local_74 = iVar5;
                    }
                    local_74 = local_74 + 1;
                    goto LAB_0018ac88;
                  }
                  FUN_0018966c(&local_78,piVar1 + uVar6);
LAB_0018ac7e:
                  uVar14 = (int)local_80 - (int)local_84;
                  piVar1 = local_84;
                }
                else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) != 4)) {
                  puVar4 = &local_3c;
                  if (local_38 == (undefined4 *)0x0) {
LAB_0018ac1a:
                    if (local_68 != local_64) goto LAB_0018ac24;
LAB_0018af18:
                    FUN_0018966c(&local_6c,piVar1 + uVar6);
                    iVar5 = local_84[uVar6];
                    local_94 = *(int *)(iVar5 + 0x18);
                    if (local_38 != (undefined4 *)0x0) goto LAB_0018ac3c;
LAB_0018af38:
                    local_90 = &local_94;
                    puVar4 = (undefined4 *)FUN_001890f8(auStack_40,puVar4,&local_90);
                    iVar5 = local_84[uVar6];
                  }
                  else {
                    puVar9 = local_38;
                    puVar11 = &local_3c;
                    do {
                      if ((int)puVar9[4] < *(int *)(iVar5 + 0x18)) {
                        puVar8 = (undefined4 *)puVar9[3];
                      }
                      else {
                        puVar8 = (undefined4 *)puVar9[2];
                        puVar11 = puVar9;
                      }
                      puVar9 = puVar8;
                    } while (puVar8 != (undefined4 *)0x0);
                    if ((puVar11 == &local_3c) || (*(int *)(iVar5 + 0x18) < (int)puVar11[4]))
                    goto LAB_0018ac1a;
                    if (puVar11[5] != -1) goto LAB_0018ac88;
                    if (local_68 == local_64) goto LAB_0018af18;
LAB_0018ac24:
                    if (local_68 != (int *)0x0) {
                      *local_68 = iVar5;
                    }
                    iVar5 = piVar1[uVar6];
                    local_68 = local_68 + 1;
                    local_94 = *(int *)(iVar5 + 0x18);
                    if (local_38 == (undefined4 *)0x0) goto LAB_0018af38;
LAB_0018ac3c:
                    puVar11 = local_38;
                    do {
                      if ((int)puVar11[4] < local_94) {
                        puVar9 = (undefined4 *)puVar11[3];
                      }
                      else {
                        puVar9 = (undefined4 *)puVar11[2];
                        puVar4 = puVar11;
                      }
                      puVar11 = puVar9;
                    } while (puVar9 != (undefined4 *)0x0);
                    if ((puVar4 == &local_3c) || (local_94 < (int)puVar4[4])) goto LAB_0018af38;
                  }
                  uVar3 = *(undefined4 *)(iVar5 + 0x34);
                  uVar10 = *(undefined4 *)(iVar5 + 0x38);
                  puVar4[5] = 2;
                  FUN_0018a56c(&local_50,local_4c,uVar3,uVar10,0);
                  goto LAB_0018ac7e;
                }
LAB_0018ac88:
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)((int)uVar14 >> 2));
            }
            FUN_0017f358(&local_84,&local_50);
            if (local_50 != (void *)0x0) {
              operator_delete(local_50);
            }
            uVar14 = (int)local_80 - (int)local_84;
            piVar1 = local_84;
          } while (uVar14 >> 2 != 0);
        }
        local_ac = auStack_40;
        if (*param_1 <= iVar12) {
          puVar4 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const*::typeinfo,0);
        }
        local_60 = *(undefined4 *)(param_1[0xf] + iVar12 * 4);
        local_5c = (void *)0x0;
        uVar14 = (int)local_74 - (int)local_78;
        local_58 = (void *)0x0;
        local_54 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          local_58 = (void *)0x0;
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_58 = operator_new(uVar14);
          uVar6 = (int)local_74 - (int)local_78;
          iVar5 = (int)uVar6 >> 2;
        }
        local_54 = uVar14 + (int)local_58;
        local_5c = local_58;
        if (iVar5 != 0) {
          local_58 = memmove(local_58,local_78,uVar6);
        }
        puVar4 = (undefined4 *)param_1[0x19];
        iVar5 = uVar6 + (int)local_58;
        if (puVar4 == (undefined4 *)param_1[0x1a]) {
          local_58 = (void *)iVar5;
          FUN_0018a720(param_1 + 0x18,&local_60);
          pvVar2 = local_5c;
LAB_0018afa2:
          if (pvVar2 == (void *)0x0) goto LAB_0018ad30;
          operator_delete(pvVar2);
          iVar5 = *param_1;
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x19] = 0x10;
            pvVar2 = local_58;
            local_58 = (void *)iVar5;
            goto LAB_0018afa2;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_60;
          puVar4[1] = local_5c;
          puVar4[2] = iVar5;
          puVar4[3] = local_54;
          param_1[0x19] = (int)(puVar4 + 4);
          local_58 = (void *)iVar5;
LAB_0018ad30:
          iVar5 = *param_1;
        }
        if (iVar5 <= iVar12) {
          puVar4 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const*::typeinfo,0);
        }
        local_50 = *(void **)(param_1[0xf] + iVar12 * 4);
        local_4c = (void *)0x0;
        uVar14 = (int)local_68 - (int)local_6c;
        local_48 = (void *)0x0;
        local_44 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          pvVar2 = (void *)0x0;
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar2 = operator_new(uVar14);
          uVar6 = (int)local_68 - (int)local_6c;
          iVar5 = (int)uVar6 >> 2;
        }
        local_44 = (int)pvVar2 + uVar14;
        local_4c = pvVar2;
        if (iVar5 != 0) {
          local_48 = pvVar2;
          memmove(pvVar2,local_6c,uVar6);
        }
        puVar4 = (undefined4 *)param_1[0x1c];
        local_48 = (void *)(uVar6 + (int)pvVar2);
        if (puVar4 == (undefined4 *)param_1[0x1d]) {
          FUN_0018a720(param_1 + 0x1b,&local_50);
          pvVar2 = local_4c;
LAB_0018b01c:
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x1c] = 0x10;
            goto LAB_0018b01c;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_50;
          puVar4[1] = local_4c;
          puVar4[2] = local_48;
          puVar4[3] = local_44;
          param_1[0x1c] = (int)(puVar4 + 4);
        }
        FUN_0003226c(local_ac,local_38);
        if (local_6c != (void *)0x0) {
          operator_delete(local_6c);
        }
        if (local_78 != (void *)0x0) {
          operator_delete(local_78);
        }
        if (local_84 != (int *)0x0) {
          operator_delete(local_84);
        }
        iVar5 = *param_1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5);
  }
  return;
}

